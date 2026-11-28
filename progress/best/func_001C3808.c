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

void func_001C3808(s32 arg0) {
    s16 *var_4;
    u32 var_3;

    var_4 = arg0 + 0x920;
    var_3 = 0;
    do {
        *var_4 = 0xFFFF;
        var_3 += 1;
        var_4 += 2;
    } while (var_3 < 4U);
}
