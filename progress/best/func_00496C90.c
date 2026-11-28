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

f32 func_00496C90(f32 fparg0, f32 fparg1) {
    f32 temp_f12;
    f32 var_f0;

    temp_f12 = fparg0 * 0.5f;
    var_f0 = fparg1;
    if (!(fparg1 < temp_f12)) {
        if (!(fparg1 < (1.0f - temp_f12))) {
            return fparg1 - 1.0f;
        }
        var_f0 = ((0.5f - fparg1) * temp_f12) / (0.5f - temp_f12);
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_f0;
    }
    return var_f0;
}
