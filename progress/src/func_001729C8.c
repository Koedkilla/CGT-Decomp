void func_0016B0F0(void *w, void *field, s32 flag);
extern void (*D_00F76E38[])(void);
extern s32 (*D_00F76E3C[])(void);
extern s32 (*D_00F76E40[])(void);

void func_00173718(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

s32 func_00172A28(void) {
    s32 ret = 0;

    if (D_00F76E40[0] != NULL) {
        ret = D_00F76E40[0]();
    }
    return ret;
}

s32 func_001729F0(void) {
    s32 ret = 0;

    if (D_00F76E3C[0] != NULL) {
        ret = D_00F76E3C[0]();
    }
    return ret;
}

void func_001729C8(void) {
    if (D_00F76E38[0] != NULL) {
        D_00F76E38[0]();
    }
}
