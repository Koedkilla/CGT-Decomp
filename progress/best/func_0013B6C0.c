
extern s8 D_F57000;
void func_0013B608(s32);
s32 func_0013B6C0(void) {
    s32 i = 0;
    s8 *p = &D_F57000;
    s32 one = 1;
loop:
    if (*p == 0) {
        func_0013B608(*p = one);
        return i;
    }
    i++;
    p++;
    if (i < 0x100) {
        goto loop;
    }
    return 0;
}
