typedef void *PEER;

typedef struct {
    s32 type;               /* 0x00 */
    s32 unk4;               /* 0x04 */
    void *callback;         /* 0x08 */
    void *callbackParam;    /* 0x0C */
    void *params;           /* 0x10 */
} piCallbackData;

typedef struct {
    s32 roomType;
    const char *nick;
    const char *command;
    const char *parameters;
    s32 authenticated;
} piRoomUTMParams;

typedef void (*peerRoomUTMCallback)(PEER peer, s32 roomType, const char *nick, const char *command,
                                    const char *parameters, s32 authenticated, void *param);

extern char D_00613640[];
extern char D_006136A8[];
extern char D_006136B0[];
extern char D_006136C0[];
extern char D_006138C8[];

void func_003543E8(const char *file, int line, const char *expr);

#define PI_ROOM_UTM_CALLBACK 10
#define gs_assert(x, line, str) if (!(x)) func_003543E8(D_00613640, line, str)

void gs_peer_00456130(PEER peer, piCallbackData *data) {
    piRoomUTMParams *params;

    gs_assert(data, 0x417, D_006136A8);
    gs_assert(data->callback, 0x418, D_006136B0);
    gs_assert(data->params, 0x419, D_006136C0);
    gs_assert(data->type == PI_ROOM_UTM_CALLBACK, 0x41A, D_006138C8);

    params = data->params;
    ((peerRoomUTMCallback)data->callback)(peer, params->roomType, params->nick, params->command,
                                          params->parameters, params->authenticated, data->callbackParam);
}
