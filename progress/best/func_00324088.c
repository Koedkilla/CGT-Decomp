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

s32 func_00324088(void *arg0, s32 arg1) {
    s32 temp_7;
    s32 var_6;
    void *temp_3;

    temp_7 = M2C_FIELD(arg0, s32 *, 4);
    var_6 = 0;
    if (temp_7 > 0) {
loop_2:
        temp_3 = (var_6 * 0x210) + M2C_FIELD(arg0, s32 *, 8);
        if (M2C_FIELD(temp_3, s32 *, 4) == 0) {
            var_6 += 1;
            goto block_9;
        }
        if (M2C_FIELD(temp_3, s32 *, 0) != arg1) {
            var_6 += 1;
block_9:
            if (var_6 >= temp_7) {
                /* Duplicate return node #10. Try simplifying control flow for better match */
                return -1;
            }
            goto loop_2;
        }
        return var_6;
    }
    return -1;
}
