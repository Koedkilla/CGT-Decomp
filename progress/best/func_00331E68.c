/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */

void *func_00331E68(void *arg0) {
    s32 var_18;
    s32 var_2;
    u32 var_4_2;
    void *var_16;
    void *var_4;

    var_16 = arg0;
    var_18 = 3;
    var_4 = var_16;
    do {
        var_16 += 0x28;
        func_004C7374(var_4, 0, 0x28);
        var_18 -= 1;
        var_4 = var_16;
    } while (var_18 != -1);
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    var_4_2 = 0;
    var_2 = 0 * 4;
    do {
        var_4_2 += 1;
        M2C_FIELD((arg0 + var_2), s32 *, 0xA0) = -1;
        var_2 = var_4_2 * 4;
    } while (var_4_2 < 4U);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) & ~0xF);
    return arg0;
}
