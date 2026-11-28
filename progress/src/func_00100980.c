s32 *D_006236D8;
s32 func_001138A8(void);
void func_00113FB0(void (*cb)(void));
void func_00100738(void);

void func_00100980(void) {
    s32 v = func_001138A8();
    if (D_006236D8 != NULL) {
        *D_006236D8 = v;
    }
    func_00113FB0(func_00100738);
}
