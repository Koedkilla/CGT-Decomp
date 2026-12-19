extern s32 D_00327230;
extern s32 D_00327238;
extern char func_0032DE18[];
void func_0012AA50(s32,s32,s32);
void func_0014B7D0(void) {
    if (D_00327230 != 0)
        func_0012AA50(D_00327230, 1, 0x40);
    if (D_00327238 != 0)
        func_0012AA50(D_00327238, ~*(s32 *)(func_0032DE18 + 0xE6C) != 0, 0x40);
}
