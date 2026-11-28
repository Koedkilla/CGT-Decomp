/* GameSpy peer SDK (peerCallbacks.c) */
typedef void *PEER;
typedef s32 PEERBool;
typedef s32 RoomType;

typedef struct PEERCallbacks {
    void *disconnected;    /* 0x00 */
    void *roomMessage;     /* 0x04 */
    void *roomUTM;         /* 0x08 */
    void *roomNameChanged; /* 0x0C */
    void *others[24];      /* 0x10 */
    void *param;           /* 0x70 */
} PEERCallbacks;

typedef struct piConnection {
    u8 pad0[0x17A4];
    PEERCallbacks callbacks; /* 0x17A4 */
} piConnection;

typedef struct {
    RoomType roomType;
    char *nick;
    char *command;
    char *parameters;
    PEERBool authenticated;
} piRoomUTMParams;

typedef struct {
    RoomType roomType;
} piRoomNameChangedParams;

#define PI_ROOM_UTM_CALLBACK 10
#define PI_ROOM_NAME_CHANGED_CALLBACK 11

void func_003543E8(const char *file, s32 line, const char *expr); /* assert failure */
void func_004CA1E8(void *ptr);                                    /* gsifree */
/* piAddCallback */
void gs_peer_00459ff0(PEER peer, PEERBool success, void *callback, void *param, s32 type, void *paramsIn, u32 paramsSize, s32 opID);

extern char D_00613640[]; /* "c:/gamesource/Progdb2/Gamelib3/Gamespy/peer/peer..." */
extern char D_006136A0[]; /* "params" */
extern char D_00613750[]; /* "peer" */

/* piRoomUTMFree */
void gs_peer_004560d8(void *params_) {
    piRoomUTMParams *params = params_;

    if (!params)
        func_003543E8(D_00613640, 0x40D, D_006136A0);

    func_004CA1E8(params->nick);
    func_004CA1E8(params->command);
    func_004CA1E8(params->parameters);
}

/* piAddRoomUTMCallback */
void gs_peer_00456210(PEER peer, RoomType roomType, const char *nick, const char *command, const char *parameters, PEERBool authenticated) {
    piRoomUTMParams params;
    PEERCallbacks *callbacks;
    piConnection *connection;

    if (!peer)
        func_003543E8(D_00613640, 0x437, D_00613750);
    connection = (piConnection *)peer;

    callbacks = &connection->callbacks;
    if (!callbacks->roomUTM)
        return;

    params.roomType = roomType;
    params.nick = (char *)nick;
    params.command = (char *)command;
    params.parameters = (char *)parameters;
    params.authenticated = authenticated;

    gs_peer_00459ff0(peer, 1, callbacks->roomUTM, callbacks->param, PI_ROOM_UTM_CALLBACK, &params, sizeof(piRoomUTMParams), -1);
}

/* piRoomNameChangedFree */
void gs_peer_00456340(void *params_) {
    piRoomNameChangedParams *params = params_;

    if (!params)
        func_003543E8(D_00613640, 0x45D, D_006136A0);
}

/* piAddRoomNameChangedCallback */
void gs_peer_00456440(PEER peer, RoomType roomType) {
    piRoomNameChangedParams params;
    PEERCallbacks *callbacks;
    piConnection *connection;

    if (!peer)
        func_003543E8(D_00613640, 0x473, D_00613750);
    connection = (piConnection *)peer;

    callbacks = &connection->callbacks;
    if (!callbacks->roomNameChanged)
        return;

    params.roomType = roomType;

    gs_peer_00459ff0(peer, 1, callbacks->roomNameChanged, callbacks->param, PI_ROOM_NAME_CHANGED_CALLBACK, &params, sizeof(piRoomNameChangedParams), -1);
}
