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

u32 func_00339538(void *arg0, s32 arg1) {
    u32 temp_7;
    u32 var_6;

    if (arg1 != 0) {
        temp_7 = M2C_FIELD(arg0, u32 *, 0xC);
        var_6 = 0;
        if (temp_7 != 0) {
loop_3:
            if (arg1 != (M2C_FIELD(arg0, s32 *, 4) + (var_6 * 0xF0))) {
                var_6 += 1;
                if (var_6 >= temp_7) {
                    /* Duplicate return node #8. Try simplifying control flow for better match */
                    return -1U;
                }
                goto loop_3;
            }
            return var_6;
        }
    }
    return -1U;
}
