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

extern M2C_UNK D_007AA6A0;

void func_00473220(void *arg0) {
    s32 *temp_5;
    s32 *temp_5_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_6;
    void *temp_2;
    void *temp_4;
    void *var_4;

    M2C_FIELD(&D_007AA6A0, s32 *, 0x2F8EC) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E7A4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2C) & 1) {
        var_4 = M2C_FIELD(arg0, void **, 0xC);
        var_2 = 0x28000;
        if (var_4 != NULL) {
            var_2_2 = M2C_FIELD(var_4, s32 *, 0x3C);
loop_3:
            if ((var_2_2 ^ 1) & 1) {
                temp_2 = M2C_FIELD(var_4, void **, 4);
                if (temp_2 != NULL) {
                    temp_5 = M2C_FIELD(temp_2, s32 **, 4);
                    if (*temp_5 & 1) {
                        M2C_FIELD((&D_007AA6A0 + 0x28000 + (M2C_FIELD(&D_007AA6A0, s32 *, 0x2E7A4) * 4)), s32 **, 0x67A8) = temp_5;
                        M2C_FIELD(&D_007AA6A0, s32 *, 0x2E7A4) = (s32) (M2C_FIELD(&D_007AA6A0, s32 *, 0x2E7A4) + 1);
                    }
                }
            }
            var_4 = M2C_FIELD(var_4, void **, 0);
            if (var_4 != NULL) {
                var_2_2 = M2C_FIELD(var_4, s32 *, 0x3C);
                goto loop_3;
            }
            goto block_11;
        }
    } else {
block_11:
        var_2 = 0x28000;
    }
    var_6 = 0;
    if (M2C_FIELD((&D_007AA6A0 + var_2), s32 *, 0x78E8) > 0) {
        do {
            temp_4 = &D_007AA6A0 + 0x28000;
            temp_5_2 = M2C_FIELD((temp_4 + (var_6 * 0xC)), s32 **, 0x6BF8);
            if (*temp_5_2 & 1) {
                M2C_FIELD((temp_4 + (M2C_FIELD(&D_007AA6A0, s32 *, 0x2E7A4) * 4)), s32 **, 0x67A8) = temp_5_2;
                M2C_FIELD(&D_007AA6A0, s32 *, 0x2E7A4) = (s32) (M2C_FIELD(&D_007AA6A0, s32 *, 0x2E7A4) + 1);
            }
            var_6 += 1;
        } while (var_6 < M2C_FIELD(&D_007AA6A0, s32 *, 0x2F8E8));
    }
}
