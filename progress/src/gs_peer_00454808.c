/* GameSpy peer SDK (peerCallbacks.c, peerAutoMatch.c) */
typedef void *PEER;
typedef s32 PEERBool;
typedef s32 RoomType;
typedef s32 PEERJoinResult;

typedef enum {
    PEERFailed,
    PEERSearching,
    PEERWaiting,
    PEERStaging,
    PEERReady,
    PEERComplete
} PEERAutoMatchStatus;

typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;  /* 0x2C */
    u16 unk30;  /* 0x30 */
} piReporting_1EF0;

typedef struct piConnection {
    s32 unk0;
    char nick[0xABC];            /* 0x0004 */
    s32 numPlayersStaging;       /* 0x0AC0 numPlayers[StagingRoom] */
    u8 padAC4[0x84];
    s32 maxPlayers;              /* 0x0B48 */
    u8 padB4C[0x13A4];
    piReporting_1EF0 *unk1EF0;   /* 0x1EF0 */
    u8 pad1EF4[8];
    PEERBool autoMatchSBFailed;  /* 0x1EFC */
    PEERBool autoMatchQRFailed;  /* 0x1F00 */
} piConnection;

typedef struct {
    s32 unk0;
} piParams_00454790;

typedef void (*piJoinCallback)(PEER peer, PEERBool success, PEERJoinResult result, RoomType roomType, void *param);

void func_003543E8(const char *file, s32 line, const char *expr); /* assert failure */
void gs_peer_00454188(PEER peer, PEERAutoMatchStatus status);     /* piSetAutoMatchStatus */
s32 gs_peer_0043dda8(PEER peer);                                  /* piGetNextID */
PEERBool gs_peer_0043e9f8(PEER peer, const char *name, const char *password, s32 maxPlayers, s32 socket, u16 port, piJoinCallback callback, void *param, s32 opID);

extern char D_00613640[]; /* peerCallbacks.c path */
extern char D_00613680[]; /* "paramsOut" */
extern char D_00613690[]; /* "paramsIn" */
extern char D_006136A0[]; /* "params" */
extern char D_006135A0[]; /* peerAutoMatch.c path */
extern char D_006135E0[]; /* "peer" */
extern char D_006135F8[]; /* "" */

/* a ...Copy callback (one field) */
PEERBool gs_peer_00454790(void *paramsOut_, void *paramsIn_) {
    piParams_00454790 *paramsOut = paramsOut_;
    piParams_00454790 *paramsIn = paramsIn_;

    if (!paramsOut)
        func_003543E8(D_00613640, 0x5B, D_00613680);
    if (!paramsIn)
        func_003543E8(D_00613640, 0x5C, D_00613690);

    paramsOut->unk0 = paramsIn->unk0;

    return 1;
}

/* a ...Free callback (nothing to free) */
void gs_peer_00454808(void *params_) {
    piParams_00454790 *params = params_;

    if (!params)
        func_003543E8(D_00613640, 0x66, D_006136A0);
}

/* the create/join callback of the auto-match staging room */
void gs_peer_00454660(PEER peer, PEERBool success, PEERJoinResult result, RoomType roomType, void *param) {
    piConnection *connection;

    if (!peer)
        func_003543E8(D_006135A0, 0x10A, D_006135E0);
    connection = (piConnection *)peer;

    if (success) {
        PEERAutoMatchStatus status;

        if (connection->numPlayersStaging <= 1)
            status = PEERWaiting;
        else if (connection->numPlayersStaging >= connection->maxPlayers)
            status = PEERReady;
        else
            status = PEERStaging;

        gs_peer_00454188(peer, status);
    } else {
        connection->autoMatchQRFailed = 1;
        gs_peer_00454188(peer, connection->autoMatchSBFailed ? PEERFailed : PEERSearching);
    }
}

/* creates the auto-match staging room */
PEERBool gs_peer_004546f8(PEER peer) {
    piReporting_1EF0 *rec;
    piConnection *connection;

    if (!peer)
        func_003543E8(D_006135A0, 0x12F, D_006135E0);
    connection = (piConnection *)peer;

    rec = connection->unk1EF0;
    if (!gs_peer_0043e9f8(peer, connection->nick, D_006135F8, connection->maxPlayers, rec->unk2C, rec->unk30, gs_peer_00454660, NULL, gs_peer_0043dda8(peer))) {
        connection->autoMatchQRFailed = 1;
        return 0;
    }

    return 1;
}
