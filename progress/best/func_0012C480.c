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

s32 func_0012C480(void *arg0, void *arg1) {
    s32 temp_5;
    u32 temp_3;
    u32 var_6;

    if (arg1 == NULL) {
        return 0;
    }
    temp_3 = M2C_FIELD(arg0, u32 *, 8);
    var_6 = 0;
    temp_5 = M2C_FIELD(arg1, s32 *, 0x884);
    if (temp_3 != 0) {
loop_5:
        if ((temp_5 == var_6) || (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (((temp_5 * temp_3) + var_6) << 6)), s32 *, 4) == 0)) {
            var_6 += 1;
            if (var_6 >= temp_3) {
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_5;
        }
        return 1;
    }
    return 0;
}
