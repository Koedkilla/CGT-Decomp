extern char D_00613640[];
extern char D_00613680[];
extern char D_00613690[];
void func_003543E8(char *file, s32 line, char *expr);
char *func_0042AF00(const char *s);

typedef struct { s32 a; s32 b; char *str; s32 d; } PeerParamsCopy;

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
