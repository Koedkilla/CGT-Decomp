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

s32 func_004B5EF0(void *arg0, s32 *arg1) {
    s32 var_2;
    u32 temp_7;
    u32 var_6;

    if (!(M2C_FIELD(arg0, s64 *, 0x120) & 0x40000)) {
        temp_7 = M2C_FIELD(arg0, u32 *, 0x110);
        var_6 = 0;
        if (temp_7 != 0) {
            var_2 = 0 * 4;
loop_6:
            var_6 += 1;
            if (M2C_FIELD((arg0 + var_2), s32 *, 0x48) != *arg1) {
                var_2 = var_6 * 4;
                if (var_6 >= temp_7) {
                    /* Duplicate return node #8. Try simplifying control flow for better match */
                    return 0;
                }
                goto loop_6;
            }
            /* Duplicate return node #3. Try simplifying control flow for better match */
            return 1;
        }
        return 0;
    }
    return 1;
}
