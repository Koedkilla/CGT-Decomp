extern char func_0032DE18[];
extern s32 D_00F5FCE4;
extern s32 D_00F5FCC0;
extern s32 D_00F5FCD8;
s32 func_0013C418(s32);
s32 func_00130920(s32, s32, s32, s32);
void func_0013ED28(s32, s32);
void func_0013D828(s32, s32, s32);
void func_0014D560(void)
{
    s32 mode = D_00F5FCE4;
    s32 item;
    if (mode >= 0) {
        if (mode < 7) {
            item = func_0013C418(0x12D);
            item = func_00130920(item, 0, 0, 0);
            *(s32 *)(func_0032DE18 + 0xED4) = -1;
            D_00F5FCC0 = item;
            D_00F5FCD8 = 0;
        }
    }
    func_0013ED28(0, 0);
    func_0013D828(D_00F5FCC0, D_00F5FCE4, 0x14);
}
