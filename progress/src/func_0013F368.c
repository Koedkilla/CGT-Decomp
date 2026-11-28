extern s32 D_00552E4C[];

s32 func_00171928(void);
void func_00171938(s32);
s32 func_0033C230(void);
void func_0033C240(s32, s32);

void func_0013F368(void) {
    if (D_00552E4C[0] == 0x14) {
        if (func_00171928() != 0) {
            func_00171938(0);
            if (func_0033C230() != 0) {
                func_0033C240(0, 0);
            }
        } else {
            func_00171938(1);
        }
    }
}
