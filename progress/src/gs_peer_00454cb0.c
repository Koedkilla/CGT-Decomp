extern char D_00613640[];
extern char D_006136A8[];
extern char D_006136B0[];
extern char D_006136C0[];
extern char D_00613720[];
void func_003543E8(char *file, s32 line, char *expr);

typedef struct {
    s32 groupID;
    void *server;
    char *name;
    s32 numWaiting;
    s32 maxWaiting;
    s32 numGames;
    s32 numPlaying;
} PeerListGroupRoomsParams;

typedef struct {
    s32 type;
    s32 success;
    void (*callback)(void *peer, s32 success, s32 groupID, void *server, char *name, s32 numWaiting, s32 maxWaiting, s32 numGames, s32 numPlaying, void *param);
    void *param;
    PeerListGroupRoomsParams *params;
} PeerListGroupRoomsData;

void gs_peer_00454cb0(void *peer, PeerListGroupRoomsData *data) {
    PeerListGroupRoomsParams *params;

    if (!data) func_003543E8(D_00613640, 0xF7, D_006136A8);
    if (!data->callback) func_003543E8(D_00613640, 0xF8, D_006136B0);
    if (!data->params) func_003543E8(D_00613640, 0xF9, D_006136C0);
    if (!(data->type == 2)) func_003543E8(D_00613640, 0xFA, D_00613720);

    params = data->params;
    data->callback(peer, data->success, params->groupID, params->server, params->name, params->numWaiting, params->maxWaiting, params->numGames, params->numPlaying, data->param);
}
