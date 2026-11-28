extern char D_00613640[];
extern char D_006136A8[];
extern char D_006136B0[];
extern char D_006136C0[];
extern char D_00613750[];
extern char D_00613758[];
void func_003543E8(char *file, s32 line, char *expr);

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 progress;
} PeerListingGamesParams;

typedef struct {
    s32 type;
    s32 success;
    void (*callback)(void *peer, s32 success, s32 a, s32 b, s32 c, s32 d, s32 progress, void *param);
    void *param;
    PeerListingGamesParams *params;
} PeerCallbackData;

typedef struct {
    u8 pad0[0x1818];
    void *callbacks; /* 0x1818: DArray of pending PeerCallbackData */
} PeerConn;

s32 func_0044B0C8(void *array);
PeerCallbackData *gs_darray_0044b0d0(void *array, s32 n);

void gs_peer_00454f10(PeerConn *peer, PeerCallbackData *data)
{
    PeerListingGamesParams *params;

    if (!peer) func_003543E8(D_00613640, 0x155, D_00613750);
    if (!data) func_003543E8(D_00613640, 0x157, D_006136A8);
    if (!data->callback) func_003543E8(D_00613640, 0x158, D_006136B0);
    if (!data->params) func_003543E8(D_00613640, 0x159, D_006136C0);
    if (!(data->type == 3)) func_003543E8(D_00613640, 0x15A, D_00613758);

    params = data->params;
    if (params->progress == 100) {
        s32 i;
        s32 n = func_0044B0C8(peer->callbacks);

        for (i = 0; i < n; i++) {
            PeerCallbackData *d = gs_darray_0044b0d0(peer->callbacks, i);

            if (d != data && d->type == 3 && d->params->unkC == 1) {
                params->progress = 99;
                break;
            }
        }
    }
    data->callback(peer, data->success, params->unk0, params->unk4, params->unk8, params->unkC,
                   params->progress, data->param);
}
