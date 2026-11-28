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

s32 func_001136D0(s32 *, void *, M2C_UNK);          /* extern */
M2C_UNK func_00113718(void *, s32 *, M2C_UNK);      /* extern */
extern M2C_UNK D_F90FF0;
extern M2C_UNK D_F96920;

void func_001148E8(void) {
    s32 sp0;
    u32 sp4;
    s32 *temp_18;
    s32 *var_4;
    s32 temp_20;
    s32 temp_23;
    s32 temp_5;
    s32 var_16;
    s32 var_17;
    s32 var_5;
    s32 var_5_2;
    s32 var_5_3;
    u32 var_16_2;
    u32 var_3;
    void *temp_22;
    void *temp_3;
    void *temp_3_2;

    var_5 = 0;
    temp_20 = M2C_FIELD(&D_F96920, s32 *, 0xC);
    do {
        temp_5 = var_5 + 1;
        sp0 = temp_5;
        temp_22 = (var_5 * 0xE90) + &D_F90FF0;
        var_5 = temp_5;
        if (M2C_FIELD(temp_22, s32 *, 0x44) == 2) {
            var_3 = 0;
            if (M2C_FIELD(temp_22, u32 *, 0x68) != 0) {
                do {
                    var_5_2 = 0;
                    sp4 = var_3 + 1;
loop_5:
                    temp_3 = (var_3 * 0x198) + M2C_FIELD(temp_22, s32 *, 0x78) + (var_5_2 * 0x30);
                    temp_23 = var_5_2 + 1;
                    if (M2C_FIELD(temp_3, u16 *, 4) == 0) {
                        temp_18 = temp_3 + 8;
                        var_5_2 = temp_23;
                        if (M2C_FIELD(temp_18, s32 *, 4) != 0) {
                            var_5_3 = 0;
                            if (M2C_FIELD(temp_3, s32 *, 8) != 0) {
                                var_4 = temp_18;
loop_9:
                                var_16 = 0;
                                if ((temp_20 > 0) && ((M2C_FIELD(M2C_FIELD(&D_F96920, void **, 8), s32 *, 4) != 0) || (*var_4 != M2C_FIELD(M2C_FIELD(&D_F96920, void **, 8), s32 *, 0)))) {
loop_12:
                                    var_16 += 1;
                                    temp_3_2 = (var_16 * 0x28) + M2C_FIELD(&D_F96920, void **, 8);
                                    if (var_16 < temp_20) {
                                        if ((M2C_FIELD(temp_3_2, s32 *, 4) != 0) || (*var_4 != M2C_FIELD(temp_3_2, s32 *, 0))) {
                                            goto loop_12;
                                        }
                                    }
                                }
                                var_16_2 = 0;
                                if (var_16 != temp_20) {
                                    var_17 = 0;
loop_19:
                                    if (var_16_2 < (u32) M2C_FIELD(&D_F96920, s32 *, 0xC)) {
                                        var_17 += 0x28;
                                        if (func_001136D0(temp_18, M2C_FIELD(&D_F96920, void **, 8) + var_17, 0xA) != 0) {
                                            var_16_2 += 1;
                                            goto loop_19;
                                        }
                                    }
                                    if ((M2C_FIELD(&D_F96920, s32 *, 0xC) == 0) || (var_5_2 = temp_23, (var_16_2 == M2C_FIELD(&D_F96920, s32 *, 0xC)))) {
                                        if ((u32) M2C_FIELD(&D_F96920, s32 *, 0xC) < 0x1F4U) {
                                            func_00113718(M2C_FIELD(&D_F96920, void **, 8) + (M2C_FIELD(&D_F96920, s32 *, 0xC) * 0x28), temp_18, 0xA);
                                            M2C_FIELD(&D_F96920, s32 *, 0xC) = (s32) (M2C_FIELD(&D_F96920, s32 *, 0xC) + 1);
                                        }
                                        goto block_27;
                                    }
                                } else {
                                    var_5_3 += 1;
                                    var_4 += 4;
                                    if ((var_5_3 >= 0xA) || (*var_4 == 0)) {
                                        goto block_27;
                                    }
                                    goto loop_9;
                                }
                            } else {
                                goto block_27;
                            }
                        }
                    } else {
block_27:
                        var_5_2 = temp_23;
                    }
                    if (var_5_2 < 8) {
                        goto loop_5;
                    }
                    var_3 = sp4;
                } while (var_3 < (u32) M2C_FIELD(temp_22, u32 *, 0x68));
                var_5 = sp0;
            }
        }
    } while (var_5 < 6);
}
