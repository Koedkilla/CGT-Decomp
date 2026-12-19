
extern s32 *D_00327230;
extern s32 *D_00327238;
s32 func_0013EC80(void);
void func_0012AA50(s32 *, s32, s32);
s32 func_0019EC78(s32, s32 *);
void func_00142168(void) {
    s32 result = 0;
    s32 i = 0;
    s32 *base;
    if (D_00327230 != 0) {
        func_0012AA50(D_00327230, func_0013EC80() == 0, 0x40);
    }
    for (i = 0; i < 4; i++) {
        base = *(s32 **)0x00F59800;
        if (func_0019EC78(i * 0x258 + base[0], base) != 0) {
            result = 1;
            break;
        }
    }
    if (D_00327238 != 0) {
        return func_0012AA50(D_00327238, result, 0x40);
    }
}
