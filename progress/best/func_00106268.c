/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;

s32 func_00106268(s32 arg0) {
    s32 var_10;
    s32 var_2_3;
    s32 var_5;
    s32 var_8;
    u32 **var_6;
    u32 *var_3_2;
    u32 temp_4;
    u32 temp_7;
    void *var_2;
    void *var_2_2;
    void *var_3;
    void *var_9;

    var_9 = func_00317658(D_0055F9C0, D_0055F920, 1);
    var_10 = 0;
    if (var_9 != NULL) {
        var_2 = M2C_FIELD(var_9, void **, 0x2C);
loop_2:
        var_3 = var_2;
        if (var_2 != NULL) {
            if (M2C_FIELD(var_3, s32 *, 0x1C0) != 0) {
                do {
                    var_3 = M2C_FIELD(var_3, void **, 0x1C0);
                } while (M2C_FIELD(var_3, s32 *, 0x1C0) != 0);
            }
            var_2_2 = (M2C_FIELD(var_3, s32 *, 0x1A0) == 0) ? NULL : var_3;
        } else {
            var_2_2 = NULL;
        }
        temp_7 = M2C_FIELD(var_2_2, u32 *, 0x19C);
        if (M2C_FIELD(&D_00628730, u32 ***, 0xC) != NULL) {
            var_5 = D_00628730.unkC;
            var_6 = M2C_FIELD(&D_00628730, u32 ***, 0xC);
            var_8 = 0;
            if (var_5 != 0) {
loop_13:
                var_3_2 = *var_6;
                var_6 += 4;
loop_16:
                temp_4 = *var_3_2;
                var_3_2 += 4;
                if (temp_4 < temp_7) {
                    var_5 -= 1;
                    var_8 += 1;
                    if (var_5 == 0) {
                        goto block_18;
                    }
                    goto loop_13;
                }
                var_2_3 = var_8;
                if (temp_4 != temp_7) {
                    goto loop_16;
                }
            } else {
                goto block_18;
            }
        } else {
block_18:
            var_2_3 = 0xFFFFFFFF;
        }
        if (var_2_3 != arg0) {
            var_10 += 1;
            var_9 = M2C_FIELD(var_9, void **, 0x14);
            if (var_10 < 4) {
                if (var_9 != NULL) {
                    var_2 = M2C_FIELD(var_9, void **, 0x2C);
                    goto loop_2;
                }
                goto block_27;
            }
            goto block_27;
        }
        return 1;
    }
block_27:
    return 0;
}
