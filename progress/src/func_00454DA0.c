extern char D_00613640[];
extern char D_006136A0[];
extern char D_00613750[];
extern char D_00613680[];
extern char D_00613690[];
void func_003543E8(char *file, s32 line, char *expr);
void func_004CA1E8(void *ptr);
s32 gs_peer_00459ff0(void *peer, s32 success, void *callback, void *param, s32 type, void *params, s32 paramsSize, s32 ID);
char *func_0042AF00(const char *s);

typedef struct { s32 a, b, c, d, e, f, g; } PeerParams7;
typedef struct { s32 a, b, c, d; } PeerParams4;
typedef struct { u8 pad[0x4C]; void *callback; } PeerConn;
typedef struct { s32 unk0; char *str; s32 num; char **arr; } PeerParamsFree;
typedef struct { s32 a; s32 b; char *str; s32 d; } PeerParamsCopy;

void func_00454DA0(void *peer, s32 success, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, void *callback, void *param, s32 ID) {
    PeerParams7 params;
    params.a = a;
    params.b = b;
    params.c = c;
    params.d = d;
    params.e = e;
    params.f = f;
    params.g = g;
    gs_peer_00459ff0(peer, success, callback, param, 2, &params, sizeof(params), ID);
}

void gs_peer_004553c0(PeerParamsFree *params) {
    s32 i;
    if (!params) func_003543E8(D_00613640, 0x202, D_006136A0);
    func_004CA1E8(params->str);
    for (i = 0; i < params->num; i++) {
        if (params->arr)
            func_004CA1E8(params->arr[i]);
    }
    func_004CA1E8(params->arr);
}

void gs_peer_00455550(PeerConn *peer, s32 a, s32 b, s32 c, s32 d, void *param, s32 ID) {
    PeerParams4 params;
    if (!peer) func_003543E8(D_00613640, 0x237, D_00613750);
    params.a = a;
    params.b = b;
    params.c = c;
    params.d = d;
    gs_peer_00459ff0(peer, 0, peer->callback, param, 4, &params, sizeof(params), ID);
}

s32 gs_peer_00455608(PeerParamsCopy *paramsOut, PeerParamsCopy *paramsIn) {
    if (!paramsOut) func_003543E8(D_00613640, 0x24E, D_00613680);
    if (!paramsIn) func_003543E8(D_00613640, 0x24F, D_00613690);
    paramsOut->a = paramsIn->a;
    paramsOut->b = paramsIn->b;
    paramsOut->d = paramsIn->d;
    if (paramsIn->str) {
        paramsOut->str = func_0042AF00(paramsIn->str);
        if (paramsIn->str && !paramsOut->str)
            return 0;
    } else {
        paramsOut->str = NULL;
    }
    return 1;
}
