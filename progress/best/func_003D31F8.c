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

s32 func_003D31F8(void *arg0, s32 arg1) {
    s32 var_2;

    if (arg1 == 0) {
        var_2 = 1;
        if (M2C_FIELD(arg0, f32 *, 0x88) <= *M2C_FIELD(arg0, f32 **, 0x7C)) {
            return 0;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_2;
    }
    var_2 = 1;
    if (arg1 == 1) {
        var_2 = 0;
        if (!(*M2C_FIELD(arg0, f32 **, 0x7C) <= M2C_FIELD(arg0, f32 *, 0x84))) {
            var_2 = 1;
        }
    }
    return var_2;
}
