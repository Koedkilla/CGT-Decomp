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

M2C_UNK func_004F2AB0(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_004F2C38(void *, s32);                 /* extern */

s32 func_004F2D08(void *arg0, s32 arg1) {
    s32 *var_17;
    s32 *var_3;
    s32 *var_4;
    s32 *var_4_2;
    s32 temp_3_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_5;
    u8 temp_2_2;
    void *temp_18;
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void **, 0x28);
    temp_18 = (temp_2 != NULL) ? temp_2 : arg0;
    temp_3 = M2C_FIELD(temp_18, void **, 0x14);
    var_5 = 0;
    if (temp_3 != NULL) {
        temp_2_2 = M2C_FIELD(temp_3, u8 *, 0x8D7C);
        if (((s32) temp_2_2 < 7) && (temp_2_2 != 0)) {
            if (arg1 > 0) {
                if (M2C_FIELD(temp_18, s32 *, 0x34) & 0x04000000) {
                    if (M2C_FIELD(arg0, s32 *, 0x38) == 3) {
                        goto block_17;
                    }
                }
            } else {
                var_4 = arg0 + 0x34;
                var_16 = 0;
                do {
                    temp_3_2 = *var_4;
                    if ((temp_3_2 & 0x10000000) || (temp_3_2 & 0x200000)) {
                        var_5 += 1;
                    }
                    var_16 -= 1;
                    var_4 += 0x28;
                } while (var_16 >= 0);
                if (var_5 > 0) {
                    var_16_2 = 0;
                    var_17 = temp_18 + 0x34;
                    do {
                        if (*var_17 & 0x04000000) {
                            func_004F2C38(arg0, var_16_2);
                        }
                        var_16_2 += 1;
                        var_17 += 0x28;
                    } while (var_16_2 <= 0);
                }
                goto block_17;
            }
        } else {
block_17:
            if (arg1 > 0) {
                func_004F2AB0(temp_18 + 4, -1, 0xA);
            } else {
                var_4_2 = arg0 + 0x38;
                if (M2C_FIELD(temp_18, s32 *, 0x58) > 0) {
                    M2C_FIELD(temp_18, s32 *, 0x58) = 0;
                } else {
                    var_16_3 = 0;
                    var_3 = temp_18 + 0x34;
loop_22:
                    if (!(*var_3 & 0x04000000)) {
                        var_4_2 += 0x28;
                        if (*var_4_2 == 5) {
                            var_16_3 += 1;
                            var_3 += 0x28;
                            if (var_16_3 > 0) {
                                func_004F2AB0(temp_18 + 4, -1, 0xB);
                            } else {
                                goto loop_22;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
