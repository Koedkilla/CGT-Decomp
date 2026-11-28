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

s32 *func_002E1808(void *arg0, s32 arg1) {
    s32 *temp_3;
    s32 temp_8;
    s32 var_6;
    void *temp_7;

    temp_8 = M2C_FIELD(arg0, s32 *, 0x134);
    var_6 = 0;
    if (temp_8 > 0) {
loop_2:
        temp_7 = (var_6 * 8) + M2C_FIELD(arg0, s32 *, 0x138);
        temp_3 = M2C_FIELD(temp_7, s32 **, 0);
        if (*temp_3 != 1) {
            var_6 += 1;
            goto block_8;
        }
        if ((arg1 == 0) || (var_6 += 1, (M2C_FIELD(temp_7, s32 *, 4) == arg1))) {
            return temp_3;
        }
block_8:
        if (var_6 < temp_8) {
            goto loop_2;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}
