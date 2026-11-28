void func_0016B0F0(void *w, void *field, s32 flag);
extern void (*D_00F76E28[])(void);
extern s32 (*D_00F76E2C[])(void);

s32 func_00172BC0(void) {
    if (D_00F76E2C[0] != NULL) {
        return D_00F76E2C[0]();
    }
    return -1;
}

void func_00172BF8(void) {
    if (D_00F76E28[0] != NULL) {
        D_00F76E28[0]();
    }
}

void func_00172CC8(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

void func_00172CD8(s32 a0, s32 a1, volatile s32 a2, volatile s32 a3) {
}
