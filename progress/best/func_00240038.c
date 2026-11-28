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

s32 func_00232BB8(s32, void *);                     /* extern */

s32 func_00240038(void *arg0) {
    s32 temp_20;
    s32 temp_3;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_4;
    void *temp_17;
    void *temp_2;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg0, void **, 0x20);
    temp_20 = M2C_FIELD(arg0, s32 *, 0x5C);
    temp_5 = M2C_FIELD(temp_17, s32 *, 0);
    var_4 = temp_20;
    if ((temp_5 ^ 8) != 0) {
        var_3 = 0;
        if (temp_5 == 5) {
            var_3 = ((M2C_FIELD(temp_17, s32 *, 0xEC) ^ 0xA) != 0) ? 0 : 1;
        }
        var_2 = 0;
        if (var_3 != 1) {
            var_3_2 = 0;
            if (temp_5 == 5) {
                temp_3 = M2C_FIELD(temp_17, s32 *, 0xEC);
                if (temp_3 != 0xD) {
                    if (temp_3 < 0xE) {
                        var_3_2 = 0;
                        if (temp_3 != 8) {

                        } else {
                            goto block_11;
                        }
                    } else if ((temp_3 == 0xF) || (var_3_2 = 0, (temp_3 == 0x1C))) {
                        goto block_11;
                    }
                } else {
block_11:
                    var_3_2 = 1;
                }
            }
            if (var_3_2 == 1) {
                goto block_13;
            }
            do {
                temp_3_2 = M2C_FIELD(arg0, void **, 0x20);
                temp_5_2 = func_00232BB8(var_4, temp_17);
                if (M2C_FIELD(temp_3_2, s32 *, 0xEC) == 9) {
                    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0x100) {
                        temp_2 = M2C_FIELD(temp_3_2, void **, 0x5C8);
                        var_3_3 = 1;
                        if ((temp_2 != NULL) && !(M2C_FIELD(temp_2, s32 *, 0x290) & temp_5_2)) {
                            var_3_3 = 0;
                        }
                    } else {
                        goto block_21;
                    }
                } else {
                    var_3_3 = 0;
                    if (M2C_FIELD(temp_3_2, s32 *, 0x290) & temp_5_2) {
block_21:
                        var_3_3 = 1;
                    }
                }
                var_4 = temp_5_2;
            } while (var_3_3 == 0);
            var_2 = temp_5_2 != temp_20;
            /* Duplicate return node #24. Try simplifying control flow for better match */
            return var_2;
        }
        return var_2;
    }
block_13:
    return 0;
}
