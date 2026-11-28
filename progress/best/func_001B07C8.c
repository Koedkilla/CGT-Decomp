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

extern M2C_UNK D_F84E80;

s32 func_001B07C8(void) {
    s32 var_4;
    void **var_2;
    void *var_3;

    var_4 = 0x3F;
    *(M2C_UNK **)0xF85280 = &D_F84E80;
    var_3 = &D_F84E80 + 0x400;
    var_2 = &D_F84E80 + 0x3F0;
    do {
        *var_2 = var_3;
        var_4 -= 1;
        var_2 -= 0x10;
        var_3 -= 0x10;
    } while (var_4 >= 0);
    M2C_FIELD(&D_F84E80, s32 *, 0x3F0) = 0;
    return 0;
}
