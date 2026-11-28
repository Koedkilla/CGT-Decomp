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

s32 func_004AB3E8(void *, u8, M2C_UNK, s32, void *); /* extern */

s32 func_004AAD58(void *arg0, u8 *arg1) {
    s32 *temp_7;
    s32 temp_7_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_4;
    s32 var_6;
    u8 temp_5;
    void *temp_4;

    var_2 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x68) & 1) {
        temp_7 = M2C_FIELD(arg0, s32 **, 0);
        if (temp_7 != NULL) {
            if (*temp_7 != 0) {
                temp_5 = *arg1;
                var_6 = 0;
                if (temp_5 == 0xFF) {
                    return 0;
                }
                var_2_2 = 0 * 4;
loop_8:
                temp_4 = *(var_2_2 + temp_7);
                var_6 += 1;
                if ((temp_5 & 0xFF) != M2C_FIELD(temp_4, u8 *, 0x27)) {
                    var_2_2 = var_6 * 4;
                    if (var_6 >= 2) {
                        var_4 = 0;
loop_11:
                        temp_7_2 = var_4 * 0x14;
                        if ((((u32) M2C_FIELD((temp_7_2 + arg0), u32 *, 0x14) >> 8) & 1) == 1) {
                            if (M2C_FIELD(((var_4 * 0x14) + arg0), u8 *, 0x14) == (temp_5 & 0xFF)) {
                                var_2 = func_004AB3E8(arg0 + ((var_4 * 0x14) + 4), temp_5, 0x14, temp_7_2, arg0);
                            } else {
                                goto block_15;
                            }
                        } else {
block_15:
                            var_4 += 1;
                            if (var_4 >= 3) {
                                goto block_16;
                            }
                            goto loop_11;
                        }
                    } else {
                        goto loop_8;
                    }
                } else {
                    var_2 = M2C_FIELD(temp_4, u8 *, 0x34) & 1;
                }
                goto block_17;
            }
block_16:
            var_2 = 0;
            goto block_17;
        }
        /* Duplicate return node #18. Try simplifying control flow for better match */
        return var_2;
    }
block_17:
    return var_2;
}
