extern s32 (*D_00F76E2C[])(void);

s32 func_00172BC0(void) {
    if (D_00F76E2C[0] != NULL) {
        return D_00F76E2C[0]();
    }
    return -1;
}
