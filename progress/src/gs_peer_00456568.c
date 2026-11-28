/* GameSpy peer SDK (peerCallbacks.c) */
typedef void *PEER;
typedef s32 PEERBool;
typedef s32 RoomType;
typedef s32 CHATBool;

typedef struct CHATChannelMode {
    CHATBool InviteOnly;
    CHATBool Private;
    CHATBool Secret;
    CHATBool Moderated;
    CHATBool NoExternalMessages;
    CHATBool OnlyOpsChangeTopic;
    s32 Limit;
} CHATChannelMode;

typedef struct PEERCallbacks {
    void *disconnected;    /* 0x00 */
    void *roomMessage;     /* 0x04 */
    void *roomUTM;         /* 0x08 */
    void *roomNameChanged; /* 0x0C */
    void *roomModeChanged; /* 0x10 */
    void *others[23];      /* 0x14 */
    void *param;           /* 0x70 */
} PEERCallbacks;

typedef struct piConnection {
    u8 pad0[0x17A4];
    PEERCallbacks callbacks; /* 0x17A4 */
} piConnection;

typedef struct {
    RoomType roomType;
    CHATChannelMode mode;
} piRoomModeChangedParams;

typedef struct {
    char *unk0;
    char *unk4;
} piParams_004567f0;

#define PI_ROOM_MODE_CHANGED_CALLBACK 12

void func_003543E8(const char *file, s32 line, const char *expr); /* assert failure */
void func_004CA1E8(void *ptr);                                    /* gsifree */
/* piAddCallback */
void gs_peer_00459ff0(PEER peer, PEERBool success, void *callback, void *param, s32 type, void *paramsIn, u32 paramsSize, s32 opID);

extern char D_00613640[]; /* "c:/gamesource/Progdb2/Gamelib3/Gamespy/peer/peer..." */
extern char D_00613680[]; /* "paramsOut" */
extern char D_00613690[]; /* "paramsIn" */
extern char D_006136A0[]; /* "params" */
extern char D_00613750[]; /* "peer" */

/* piRoomModeChangedCopy */
PEERBool gs_peer_004564b8(void *paramsOut_, void *paramsIn_) {
    piRoomModeChangedParams *paramsOut = paramsOut_;
    piRoomModeChangedParams *paramsIn = paramsIn_;

    if (!paramsOut)
        func_003543E8(D_00613640, 0x48B, D_00613680);
    if (!paramsIn)
        func_003543E8(D_00613640, 0x48C, D_00613690);

    paramsOut->roomType = paramsIn->roomType;
    paramsOut->mode = paramsIn->mode;

    return 1;
}

/* piRoomModeChangedFree */
void gs_peer_00456568(void *params_) {
    piRoomModeChangedParams *params = params_;

    if (!params)
        func_003543E8(D_00613640, 0x497, D_006136A0);
}

/* piAddRoomModeChangedCallback */
void gs_peer_00456668(PEER peer, RoomType roomType, CHATChannelMode *mode) {
    piRoomModeChangedParams params;
    PEERCallbacks *callbacks;
    piConnection *connection;

    if (!peer)
        func_003543E8(D_00613640, 0x4AE, D_00613750);
    connection = (piConnection *)peer;

    callbacks = &connection->callbacks;
    if (!callbacks->roomModeChanged)
        return;

    params.roomType = roomType;
    params.mode = *mode;

    gs_peer_00459ff0(peer, 1, callbacks->roomModeChanged, callbacks->param, PI_ROOM_MODE_CHANGED_CALLBACK, &params, sizeof(piRoomModeChangedParams), -1);
}

/* a ...Free callback: frees two strings */
void gs_peer_004567f0(void *params_) {
    piParams_004567f0 *params = params_;

    if (!params)
        func_003543E8(D_00613640, 0x4E6, D_006136A0);

    func_004CA1E8(params->unk0);
    func_004CA1E8(params->unk4);
}
