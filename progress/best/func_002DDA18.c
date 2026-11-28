/* machine draft (m2c), tried by autopilot */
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

extern void *D_0055F988;
extern void *D_0055FA30;

s32 func_002DDA18(void *arg0) {
    s32 var_2;
    s32 var_2_2;
    s32 var_5;

    var_5 = 0;
    if (M2C_FIELD(D_0055FA30, s32 *, 0x13C) >= 2) {
        var_2_2 = 1;
        if (!(M2C_FIELD(D_0055FA30, f32 *, 0x138) <= 4.0f)) {
            var_2_2 = 0;
        }
        var_5 = var_2_2 ^ 1;
    }
    var_2 = 0;
    if (var_5 == 1) {
        if (M2C_FIELD(D_0055F988, u32 *, 0x14) == M2C_FIELD(arg0, s32 *, 0)) {
            var_2 = 1;
            if (M2C_FIELD(arg0, s32 *, 8) > 0) {
                var_2 = 0;
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_2;
        }
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0) = (s64) M2C_FIELD(D_0055F988, u32 *, 0x14);
        return 1;
    }
    return var_2;
}
