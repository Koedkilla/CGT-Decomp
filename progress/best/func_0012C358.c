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

s32 func_0012C358(void *arg0, void *arg1) {
    s32 *var_5;
    s32 temp_4;
    s32 var_6;
    u32 temp_5;
    u32 temp_7;
    u32 var_8;

    if (arg1 != NULL) {
        temp_5 = M2C_FIELD(arg1, u32 *, 0x884);
        temp_7 = M2C_FIELD(arg0, u32 *, 8);
        var_8 = 0;
        if (temp_5 < temp_7) {
            var_6 = 0;
            if (temp_7 != 0) {
                var_5 = ((temp_5 * temp_7) << 6) + (M2C_FIELD(arg0, s32 *, 0) + 4);
                do {
                    temp_4 = *var_5;
                    var_8 += 1;
                    var_5 += 0x40;
                    var_6 = (temp_4 != 0) ? (var_6 + 1) : var_6;
                } while (var_8 < temp_7);
            }
            return var_6;
        }
        /* Duplicate return node #3. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
