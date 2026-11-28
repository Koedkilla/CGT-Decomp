/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_003BD638(s32, M2C_UNK);                /* extern */
extern void *D_00552050;
extern s32 D_005560B4;
extern s32 D_005560B8;
extern M2C_UNK D_005560C0;
extern M2C_UNK D_005560D8;
extern M2C_UNK D_00556128;
extern M2C_UNK D_00556178;

void func_00250BE8(void) {
    s32 *var_3;
    s32 *var_3_2;
    s32 *var_3_3;
    s32 *var_3_4;
    u32 var_4;
    u32 var_4_2;
    u32 var_4_3;
    u32 var_4_4;

    if (D_005560B8 != 0) {
        func_003BD638(D_005560B8, 0);
    }
    if (M2C_FIELD(D_00552050, s32 *, 0x403C) == 0) {
        var_4 = 0;
        var_3 = &D_005560D8 + 4;
        do {
            *var_3 = 0;
            var_4 += 1;
            var_3 += 8;
        } while (var_4 < 0xAU);
        var_4_2 = 0;
        var_3_2 = &D_00556128 + 4;
        do {
            *var_3_2 = 0;
            var_4_2 += 1;
            var_3_2 += 8;
        } while (var_4_2 < 0xAU);
        var_4_3 = 0;
        var_3_3 = &D_00556178 + 4;
        do {
            *var_3_3 = 0;
            var_4_3 += 1;
            var_3_3 += 8;
        } while (var_4_3 < 0xFU);
        D_005560B4 = 0;
        var_4_4 = 0;
        var_3_4 = &D_005560C0 + 4;
        do {
            *var_3_4 = 0;
            var_4_4 += 1;
            var_3_4 += 8;
        } while (var_4_4 < 3U);
    }
}
