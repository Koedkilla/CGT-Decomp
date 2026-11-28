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

s32 func_0021AF80(void *, void *, s32, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_00636278;

s32 func_00219F50(void *arg0, void *arg1, s32 arg2, s32 *arg3) {
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3_4;
    s32 temp_7;
    s32 var_16;
    s32 var_16_2;
    s32 var_2;
    u8 temp_19;
    u8 temp_2;
    u8 temp_3_2;
    u8 temp_3_3;
    u8 temp_4;
    u8 temp_6;
    void **var_6;
    void *temp_3;
    void *temp_5;
    void *temp_6_2;

    *arg3 = 0;
    if (M2C_FIELD(arg0, f32 *, 0x180) != 0.0f) {
        temp_3 = M2C_FIELD(arg0, void **, 0x20);
        temp_19 = M2C_FIELD(M2C_FIELD(temp_3, void **, 0x78), u8 *, 0x40);
        if (temp_19 != 0) {
            var_2 = 0;
            if (arg1 != NULL) {
                var_16 = 0;
                if (temp_19 != 0) {
                    var_6 = M2C_FIELD(arg0, void ***, 0x7D8);
loop_5:
                    temp_5 = *var_6;
                    if ((temp_5 == NULL) || (temp_3_2 = M2C_FIELD(temp_5, u8 *, 0x11), temp_2 = M2C_FIELD(arg1, u8 *, 0x11), (temp_3_2 == temp_2)) || (var_2 = 0, (*(temp_3_2 + (temp_2 * 3) + &D_00636278) == 0))) {
                        var_16 += 1;
                        var_6 += 4;
                        if (var_16 >= (s32) temp_19) {
                            goto block_9;
                        }
                        goto loop_5;
                    }
                    /* Duplicate return node #32. Try simplifying control flow for better match */
                    return var_2;
                }
block_9:
                if (arg2 != 0) {
                    var_16_2 = 0;
                    if (M2C_FIELD(temp_3, u8 *, 0x7E) != 0) {
loop_17:
                        if ((s32) temp_19 >= *arg3) {
                            temp_2_2 = func_0021AF80(arg0, arg1, *arg3, 0, 0);
                            if ((temp_2_2 != 1) || (var_2 = 1, (arg2 != temp_2_2))) {
                                var_16_2 += 1;
                                *arg3 += 1;
                                if (var_16_2 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E)) {
                                    goto loop_17;
                                }
                                goto block_23;
                            }
                        } else {
                            goto block_31;
                        }
                    } else {
block_23:
                        if (arg2 != 1) {
                            if (*arg3 < (s32) temp_19) {
loop_28:
                                temp_6_2 = M2C_FIELD(arg0, void **, 0x20);
                                temp_7 = *arg3;
                                temp_4 = M2C_FIELD(temp_6_2, u8 *, 0x7E);
                                if ((temp_7 == (((s32) temp_4 < (s32) M2C_FIELD(M2C_FIELD(temp_6_2, void **, 0x78), u8 *, 0x40)) ? temp_4 : -1U)) || (var_2 = 1, (func_0021AF80(arg0, arg1, temp_7, 0, 0) != 1))) {
                                    temp_2_3 = *arg3 + 1;
                                    *arg3 = temp_2_3;
                                    if (temp_2_3 >= (s32) temp_19) {
                                        goto block_31;
                                    }
                                    goto loop_28;
                                }
                            } else {
                                goto block_31;
                            }
                        } else {
                            goto block_31;
                        }
                    }
                    /* Duplicate return node #32. Try simplifying control flow for better match */
                    return var_2;
                }
                temp_3_3 = M2C_FIELD(temp_3, u8 *, 0x7E);
                temp_6 = ((s32) temp_3_3 < (s32) M2C_FIELD(M2C_FIELD(temp_3, void **, 0x78), u8 *, 0x40)) ? temp_3_3 : -1U;
                *arg3 = (s32) temp_6;
                temp_3_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
                if ((temp_3_4 != 6) && (temp_3_4 != 9)) {
                    return func_0021AF80(arg0, arg1, (s32) temp_6, 0, 0) == 1;
                }
                goto block_31;
            }
            /* Duplicate return node #32. Try simplifying control flow for better match */
            return var_2;
        }
    }
block_31:
    var_2 = 0;
    return var_2;
}
