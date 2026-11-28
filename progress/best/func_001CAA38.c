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

s8 func_001FACA0(void *, void *);                   /* extern */

s8 func_001CAA38(void *arg0, void *arg1) {
    s32 temp_3;
    s32 temp_6;
    s32 var_3;
    s32 var_3_2;
    s32 var_6;
    s8 temp_3_2;
    s8 var_2;
    s8 var_2_2;
    s8 var_4;
    void *temp_5;
    void *temp_5_2;

    if (arg1 == NULL) {
        return 0;
    }
    temp_5 = M2C_FIELD(arg1, void **, 0x20);
    var_4 = func_001FACA0(arg0, arg1);
    var_6 = 0;
    if (M2C_FIELD(temp_5, s32 *, 0) == 5) {
        temp_3 = M2C_FIELD(temp_5, s32 *, 0xEC);
        if ((temp_3 == 0) || (temp_3 == 1) || (temp_3 == 0xE) || (temp_3 == 4)) {
            var_6 = 1;
        }
    }
    if (var_6 != 1) {
        temp_5_2 = M2C_FIELD(arg1, void **, 0x20);
        temp_6 = M2C_FIELD(temp_5_2, s32 *, 0);
        var_3 = 0;
        if (temp_6 == 5) {
            var_3 = ((M2C_FIELD(temp_5_2, s32 *, 0xEC) ^ 2) != 0) ? 0 : 1;
        }
        if (var_3 == 1) {
            temp_3_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x243);
            if (temp_3_2 > 0) {
                var_2_2 = var_4 - 4;
                if (temp_3_2 >= 3) {
                    var_2 = var_4;
                    if (temp_3_2 == 3) {
                        var_2 = var_4;
                        if (M2C_FIELD(arg0, s32 *, 0x970) == 0) {
                            var_2_2 = var_4 + 4;
                            goto block_25;
                        }
                    }
                } else {
                    goto block_25;
                }
            } else {
                goto block_26;
            }
        } else {
            var_3_2 = 0;
            if (temp_6 == 5) {
                var_3_2 = ((M2C_FIELD(temp_5_2, s32 *, 0xEC) ^ 3) != 0) ? 0 : 1;
            }
            var_2 = var_4;
            if (var_3_2 == 1) {
                var_2_2 = var_4 - 0xA;
                goto block_25;
            }
        }
    } else {
        var_2_2 = var_4 + 7;
block_25:
        var_4 = var_2_2;
block_26:
        var_2 = var_4;
    }
    return var_2;
}
