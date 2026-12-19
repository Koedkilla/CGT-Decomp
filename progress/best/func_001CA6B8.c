/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_001CC528(void *, void *, void *);          /* extern */
s32 func_001DEB90(void *);                          /* extern */
M2C_UNK func_001E6F28(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_001E7460(void *, s32, M2C_UNK);        /* extern */
void *func_001F9D08(void *);                        /* extern */
s32 func_00242928(void *, void *, M2C_UNK);         /* extern */
s32 func_00242B70(void *);                          /* extern */
s32 func_00242DB0(void *, s32, M2C_UNK);            /* extern */
extern void *D_0055F988;

s32 func_001CA6B8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_4;
    s32 temp_4_4;
    s32 var_18;
    s32 var_2;
    s32 var_5;
    u32 var_18_2;
    u32 var_21;
    u64 temp_3;
    void **temp_20_2;
    void **var_17;
    void *temp_16;
    void *temp_20;
    void *temp_2_2;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *var_22;

    var_2 = 0;
    if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x7FFFFFFD) && (var_2 = 0, (M2C_FIELD(arg0, s32 *, 0x12E0) == 0)) && (var_2 = 0, (func_001DEB90(arg0) == 0))) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0xE64);
        if (temp_4 != 0) {
            temp_2 = M2C_FIELD(D_0055F988, s32 *, 0x14);
            if (temp_2 == 0) {
                var_2 = 0;
            } else {
                var_2 = (u32) (temp_2 - temp_4) < 0x6A4U;
            }
        }
        var_2 = 0;
        if (var_2 == 0) {
            temp_2_2 = func_001F9D08(arg0);
            if (temp_2_2 != NULL) {
                temp_20 = M2C_FIELD(temp_2_2, void **, 0x20);
                if (M2C_FIELD(temp_20, s32 *, 0xEC) == 9) {
                    if (func_00242DB0(temp_2_2, 4, 1) == 1) {
                        var_18 = 4;
                    } else if (func_00242DB0(temp_2_2, 2, 1) == 1) {
                        var_18 = 2;
                    } else {
                        var_18 = ((func_00242DB0(temp_2_2, 1, 1) ^ 1) == 0) ? 1 : 0x100;
                    }
                    if ((var_18 != 0x100) && (var_2 = 1, (M2C_FIELD(temp_2_2, s32 *, 0x74) != 0))) {
                        if ((arg1 == 1) || (arg2 == 1)) {
                            func_00242DB0(temp_2_2, var_18, 0);
                            var_2 = 1;
                        }
                    } else {
                        goto block_20;
                    }
                } else {
block_20:
                    if ((temp_2_2 != NULL) && (func_00242B70(temp_2_2) == 0)) {
                        temp_4_2 = M2C_FIELD(temp_2_2, void **, 0x20);
                        var_5 = 0;
                        if (M2C_FIELD(temp_4_2, s32 *, 0) == 5) {
                            var_5 = M2C_FIELD(temp_4_2, s32 *, 0xEC) == 0x10;
                        }
                        if ((var_5 == 0) && ((M2C_FIELD(temp_2_2, u16 *, 0x88) + M2C_FIELD(temp_2_2, s32 *, 0x54)) != 0) && (M2C_FIELD(temp_20, f32 *, 0x100) == 0.0f)) {
                            goto block_27;
                        }
                        goto block_28;
                    }
                    goto block_28;
                }
            } else {
block_28:
                temp_20_2 = M2C_FIELD(arg0, void ***, 0xA18);
                var_22 = NULL;
                var_21 = -1U;
                var_18_2 = 0;
                var_17 = temp_20_2;
loop_29:
                temp_4_3 = *var_17;
                if ((temp_4_3 != NULL) && (func_00242B70(temp_4_3) == 0) && (temp_16 = *var_17, temp_5 = M2C_FIELD(temp_16, void **, 0x20), (M2C_FIELD(temp_5, s32 *, 0) == 5)) && (temp_4_4 = M2C_FIELD(temp_5, s32 *, 0xEC), ((temp_4_4 ^ 0x10) != 0)) && ((((temp_4_4 ^ 0x12) != 0) ? 0 : 1) == 0) && ((((temp_4_4 ^ 0xA) != 0) ? 0 : 1) == 0) && (M2C_FIELD(temp_5, f32 *, 0x100) == 0.0f) && (func_00242928(temp_16, temp_5, 1) != 0)) {
                    if ((arg1 != 0) || (var_2 = 1, (arg2 != 0))) {
                        if (func_001CC528(arg0, var_22, temp_16) == 1) {
                            var_22 = temp_16;
                            var_21 = var_18_2;
                        }
                        goto block_41;
                    }
                } else {
block_41:
                    var_18_2 += 1;
                    var_17 += 4;
                    if (var_18_2 >= 0x28U) {
                        if (((arg1 != 0) || (arg2 != 0)) && (var_21 != -1U)) {
                            temp_2_3 = var_21 * 4;
                            if (arg2 == 1) {
                                func_001E7460(arg0, *(temp_2_3 + temp_20_2), 0);
                            } else {
                                func_001E6F28(arg0, *(temp_2_3 + temp_20_2), 0, 0, 1);
                            }
                            temp_3 = M2C_FIELD(arg0, u64 *, 0x1370);
                            var_2 = 1;
                            if ((temp_3 >> 0x2D) & 0xFF & 1) {
                                M2C_FIELD(arg0, u64 *, 0x1370) = (u64) (temp_3 & ((0xBFFFFFFF << 0xF) | 0x7FFF));
block_27:
                                var_2 = 1;
                            }
                        } else {
                            var_2 = 0;
                        }
                    } else {
                        goto loop_29;
                    }
                }
            }
        }
    }
    return var_2;
}
