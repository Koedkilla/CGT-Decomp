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

void *func_003528E0(void *arg0) {
    s32 var_2;
    s32 var_3;
    u32 var_3_2;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    var_3 = 0x3E;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    M2C_FIELD(arg0, s32 *, 0x510) = 0;
    M2C_FIELD(arg0, s32 *, 0x518) = 1;
    var_3_2 = 0;
    M2C_FIELD(arg0, s32 *, 0x514) = 0;
    M2C_FIELD(arg0, s32 *, 0x51C) = 0;
    M2C_FIELD(arg0, s32 *, 0x520) = 0;
    var_2 = 0 * 4;
    do {
        var_3_2 += 1;
        M2C_FIELD((arg0 + var_2), s32 *, 4) = 0;
        var_2 = var_3_2 * 4;
    } while (var_3_2 < 0x40U);
    return arg0;
}
