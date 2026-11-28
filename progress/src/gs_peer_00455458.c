extern char D_00613640[];
extern char D_006136A8[];
extern char D_006136B0[];
extern char D_006136C0[];
extern char D_00613750[];
extern char D_006137C8[];
void func_003543E8(char *file, s32 line, char *expr);

typedef struct {
    s32 type;
    char *nick;
    s32 numSuggestedNicks;
    char **suggestedNicks;
} PeerNickErrorParams;

typedef struct {
    s32 type;
    s32 success;
    void (*callback)(void *peer, s32 type, char *nick, s32 num, char **nicks, void *param);
    void *param;
    PeerNickErrorParams *params;
} PeerCallbackData;

void gs_peer_00455458(void *peer, PeerCallbackData *data) {
    PeerNickErrorParams *params;

    if (!peer) func_003543E8(D_00613640, 0x210, D_00613750);
    if (!data) func_003543E8(D_00613640, 0x212, D_006136A8);
    if (!data->callback) func_003543E8(D_00613640, 0x213, D_006136B0);
    if (!data->params) func_003543E8(D_00613640, 0x214, D_006136C0);
    if (!(data->type == 4)) func_003543E8(D_00613640, 0x215, D_006137C8);

    params = data->params;
    data->callback(peer, params->type, params->nick, params->numSuggestedNicks, params->suggestedNicks, data->param);
}
