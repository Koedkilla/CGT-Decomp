extern s8 D_F57000[];
extern void func_0013B608(void);
extern void func_0013B670(void);
void func_0013B748(void) {
    s8 *base = D_F57000;
    s32 found = 0;
    s32 i = 0;
    s32 one = 1;
    for (; i < 0x100; ++i) {
        if (*(s8 *)((u32)i + (u32)base) == 1) {
            found = one;
        }
    }
    if (found != 0) {
        return func_0013B608();
    }
    return func_0013B670();
}
