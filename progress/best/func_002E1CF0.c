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

s32 func_002E1B88();                                /* extern */

s32 func_002E1CF0(void *arg1, s32 arg3) {
    s32 var_2;
    void *temp_2;

    var_2 = 0;
    if (M2C_FIELD(arg1, s32 *, 8) == 1) {
        var_2 = 0;
        if (M2C_FIELD(arg1, s32 *, 0) == 5) {
            temp_2 = arg1 + 0x1C;
            if (!(M2C_FIELD(temp_2, f32 *, 0x10) <= 0.0f)) {
                return 0;
            }
            var_2 = 0;
            if (M2C_FIELD(temp_2, s32 *, 0xC) == arg3) {
                var_2 = func_002E1B88();
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_2;
        }
    }
    return var_2;
}
