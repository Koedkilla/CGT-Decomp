extern s32 D_0063F460[];

void func_004D5D40(s32);
s32 func_004D4FE0(s32, s32);

void func_003458D0(void) {
    *(volatile s32 *)0x10000010 = 0;
    func_004D5D40(9);
    func_004D4FE0(9, D_0063F460[0]);
}
