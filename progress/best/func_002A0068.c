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

void func_002A0068(M2C_UNK *arg0, s32 arg1) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *var_3;
    M2C_UNK *var_3_2;
    M2C_UNK *var_7;
    M2C_UNK *var_7_2;
    s32 temp_5;
    s32 temp_6;
    s32 temp_8;
    s32 temp_8_2;
    s32 temp_9;
    s32 var_5;
    s32 var_6;
    s32 var_6_2;
    s32 var_8;
    s32 var_8_2;

    var_5 = arg1;
    var_7 = arg0;
    temp_8 = var_5;
    if (var_7 != NULL) {
        if (var_5 < 0) {
            var_8 = M2C_FIELD(var_7, s32 *, 0xC);
            temp_5 = -var_5;
            temp_2 = M2C_FIELD(var_7, M2C_UNK **, 0);
            temp_9 = var_8;
            if (temp_2 != NULL) {
                var_3 = temp_2;
                do {
                    var_6 = M2C_FIELD(var_3, s32 *, 0xC);
                    var_7 = var_3;
                    var_3 = M2C_FIELD(var_3, M2C_UNK **, 0);
                    var_8 += var_6;
                } while (var_3 != NULL);
            } else {
                var_6 = var_8;
            }
            if (var_6 < temp_5) {
                var_7_2 = arg0;
                temp_8_2 = var_8 - temp_5;
                var_8_2 = (temp_8_2 <= -1) ? 0 : temp_8_2;
                if (M2C_FIELD(var_7_2, u16 *, 0x12) & 2) {
                    M2C_FIELD(var_7_2, s32 *, 0x18) = var_8_2;
                }
                if (var_7_2 != NULL) {
                    if (temp_9 < var_8_2) {
                        var_6_2 = M2C_FIELD(var_7_2, s32 *, 0xC);
                        var_7_2 = M2C_FIELD(var_7_2, M2C_UNK **, 0);
loop_30:
                        var_8_2 -= var_6_2;
                        if (var_7_2 != NULL) {
                            var_6_2 = M2C_FIELD(var_7_2, s32 *, 0xC);
                            if (var_6_2 < var_8_2) {
                                var_7_2 = M2C_FIELD(var_7_2, M2C_UNK **, 0);
                                goto loop_30;
                            }
                            goto block_34;
                        }
                    } else {
block_34:
                        M2C_FIELD(var_7_2, s32 *, 0xC) = var_8_2;
                    }
                }
                var_3_2 = *var_7_2;
                if (var_3_2 != NULL) {
                    do {
                        temp_2_2 = M2C_FIELD(var_3_2, M2C_UNK **, 0);
                        M2C_FIELD(var_3_2, s32 *, 0xC) = 0;
                        var_3_2 = temp_2_2;
                    } while (temp_2_2 != NULL);
                }
            } else {
                M2C_FIELD(var_7, s32 *, 0xC) = (s32) (var_6 - temp_5);
                if (M2C_FIELD(arg0, u16 *, 0x12) & 2) {
                    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - temp_5);
                }
            }
        } else {
            if (var_5 > 0) {
loop_5:
                temp_6 = M2C_FIELD(var_7, s32 *, 0xC);
                if (var_5 < temp_6) {
                    M2C_FIELD(var_7, s32 *, 0xC) = (s32) (temp_6 - var_5);
                    M2C_FIELD(var_7, s32 *, 8) = (s32) (M2C_FIELD(var_7, s32 *, 8) + var_5);
                    var_5 = 0;
                } else {
                    M2C_FIELD(var_7, s32 *, 0xC) = 0;
                    var_5 -= temp_6;
                    var_7 = M2C_FIELD(var_7, M2C_UNK **, 0);
                }
                if ((var_7 != NULL) && (var_5 > 0)) {
                    goto loop_5;
                }
            }
            if (M2C_FIELD(var_7, u16 *, 0x12) & 2) {
                M2C_FIELD(var_7, s32 *, 0x18) = (s32) (M2C_FIELD(var_7, s32 *, 0x18) - (temp_8 - var_5));
            }
        }
    }
}
