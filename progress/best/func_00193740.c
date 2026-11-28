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

s32 func_00193740(void *arg0) {
    s32 var_2;
    u32 var_3;

    var_3 = M2C_FIELD(arg0, u32 *, 0x38);
    var_2 = 0;
    if (var_3 != 0) {
        do {
            var_3 = var_3 >> 1;
            var_2 += 1;
        } while (var_3 != 0);
        return var_2 - 1;
    }
    return 0;
}
