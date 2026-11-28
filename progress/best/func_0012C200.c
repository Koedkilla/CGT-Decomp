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

s32 func_0012C200(void *arg0, void *arg1, void *arg2, s32 *arg3) {
    u32 *sp0;
    s32 sp4;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    u32 *temp_3_3;
    u32 temp_3_2;
    u32 temp_5;
    u32 temp_6;
    u32 var_6;
    u32 var_8;
    void *temp_5_2;

    if ((arg1 != NULL) && (arg2 != NULL)) {
        temp_3 = M2C_FIELD(arg1, s32 *, 0);
        var_2 = 0;
        if (temp_3 == 1) {
            var_2 = 0;
            if (M2C_FIELD(arg2, s32 *, 0) == temp_3) {
                var_2 = 0;
                if (M2C_FIELD(arg2, s32 *, 8) & 1) {
                    temp_3_2 = M2C_FIELD(arg1, u32 *, 0x884);
                    temp_5 = M2C_FIELD(arg0, u32 *, 8);
                    temp_6 = M2C_FIELD(arg2, u32 *, 0x884);
                    if ((temp_3_2 >= temp_5) || (temp_6 >= temp_5) || (temp_5_2 = M2C_FIELD(arg0, s32 *, 0) + (((temp_3_2 * temp_5) + temp_6) << 6), var_6 = 0, (M2C_FIELD(temp_5_2, s32 *, 4) == 0))) {
                        goto block_8;
                    }
                    var_8 = 0;
loop_10:
                    temp_4 = var_8 & 0x1F;
                    temp_3_3 = M2C_FIELD(temp_5_2, s32 *, 0) + ((var_8 >> 5) * 4);
                    sp4 = temp_4;
                    sp0 = temp_3_3;
                    var_6 = (((u32) *temp_3_3 >> temp_4) & 1) ? var_8 : var_6;
                    var_8 += 1;
                    if (var_8 < 0x10U) {
                        goto loop_10;
                    }
                    var_2 = 1;
                    *arg3 = var_6 + 3;
                    /* Duplicate return node #14. Try simplifying control flow for better match */
                    return var_2;
                }
            }
        }
        return var_2;
    }
block_8:
    return 0;
}
