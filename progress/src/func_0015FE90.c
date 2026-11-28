extern s32 D_0033072C;

s32 func_0015FE08(void);
s32 func_0015FE28(void);
void func_00160958(s32);
void func_0015FDF8(void);

void func_0015FE90(void) {
    if (func_0015FE08() == 0 && func_0015FE28() == -1) {
        func_00160958(-1);
    } else if (func_0015FE28() != -1) {
        D_0033072C = func_0015FE28();
        func_0015FDF8();
    }
}
