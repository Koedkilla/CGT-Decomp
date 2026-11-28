/* GameSpy peer SDK (peerCallbacks.c) */
typedef void *PEER;
typedef s32 PEERBool;
typedef s32 RoomType;
typedef s32 PEERJoinResult;

#define PI_CONNECT_CALLBACK 0

typedef struct {
    s32 failureReason;
} piConnectParams;

typedef struct {
    PEERJoinResult result;
    RoomType roomType;
} piJoinRoomParams;

typedef struct {
    s32 unk0;
    s32 unk4;
    char *unk8;
} piParams_00454c68;

typedef void (*peerConnectCallback)(PEER peer, PEERBool success, s32 failureReason, void *param);

void func_003543E8(const char *file, s32 line, const char *expr); /* assert failure */
void func_004CA1E8(void *ptr);                                    /* gsifree */
void gs_peer_00459ff0(PEER peer, PEERBool success, void *callback, void *param, s32 type, void *paramsIn, u32 paramsSize, s32 opID); /* piAddCallback */

extern char D_00613640[]; /* peerCallbacks.c path */
extern char D_00613680[]; /* "paramsOut" */
extern char D_00613690[]; /* "paramsIn" */
extern char D_006136A0[]; /* "params" */

/* piAddConnectCallback */
void func_00454908(PEER peer, PEERBool success, s32 failureReason, peerConnectCallback callback, void *param, s32 opID) {
    piConnectParams params;
    params.failureReason = failureReason;

    gs_peer_00459ff0(peer, success, callback, param, PI_CONNECT_CALLBACK, &params, sizeof(piConnectParams), opID);
}

/* piJoinRoomCopy */
PEERBool gs_peer_00454940(void *paramsOut_, void *paramsIn_) {
    piJoinRoomParams *paramsOut = paramsOut_;
    piJoinRoomParams *paramsIn = paramsIn_;

    if (!paramsOut)
        func_003543E8(D_00613640, 0x91, D_00613680);
    if (!paramsIn)
        func_003543E8(D_00613640, 0x92, D_00613690);

    paramsOut->result = paramsIn->result;
    paramsOut->roomType = paramsIn->roomType;

    return 1;
}

/* piJoinRoomFree */
void gs_peer_004549c0(void *params_) {
    piJoinRoomParams *params = params_;

    if (!params)
        func_003543E8(D_00613640, 0x9D, D_006136A0);
}

/* a ...Free callback (frees the string at +8) */
void gs_peer_00454c68(void *params_) {
    piParams_00454c68 *params = params_;

    if (!params)
        func_003543E8(D_00613640, 0xEF, D_006136A0);

    func_004CA1E8(params->unk8);
}
