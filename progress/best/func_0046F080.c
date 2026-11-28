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

M2C_UNK func_00468DE8(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_007AA6A0;

s32 func_0046F080(void *arg0, f32 fparg0) {
    M2C_UNK (*temp_2)(void *, void *, f32, M2C_UNK, f32);
    M2C_UNK *temp_16_2;
    M2C_UNK *var_17;
    M2C_UNK *var_19;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 var_f0;
    f32 var_f1;
    s32 temp_3;
    s32 var_20;
    s32 var_3;
    void *temp_16;
    void *temp_4;

    var_19 = NULL;
    var_20 = 0;
    var_17 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    if (var_17 != NULL) {
        var_3 = M2C_FIELD(var_17, s32 *, 0x3C);
loop_2:
        temp_4 = M2C_FIELD(var_17, void **, 4);
        temp_f20 = M2C_FIELD(var_17, f32 *, 0x10);
        M2C_FIELD(var_17, s32 *, 0x3C) = (s32) (var_3 & 0xFFFFFFFE);
        if (temp_4 != NULL) {
            temp_16 = M2C_FIELD(temp_4, void **, 4);
            if (M2C_FIELD(temp_16, s32 *, 0) & 1) {
                temp_2 = M2C_FIELD(temp_16, M2C_UNK (**)(void *, void *, f32, M2C_UNK, f32), 0x4C);
                if (temp_2 != NULL) {
                    temp_2(temp_16, arg0 + 0x30, M2C_FIELD(var_17, f32 *, 0xC), 0, fparg0);
                }
                var_20 |= M2C_FIELD(temp_16, s32 *, 0x5C);
            }
        }
        temp_3 = M2C_FIELD(var_17, s32 *, 0x30);
        temp_f2 = M2C_FIELD(var_17, f32 *, 0xC) + (fparg0 * temp_f20 * M2C_FIELD(var_17, f32 *, 0x28));
        M2C_FIELD(var_17, f32 *, 0xC) = temp_f2;
        if (temp_3 == 1) {
            temp_f0 = M2C_FIELD(var_17, f32 *, 0x2C);
            if (temp_f0 < temp_f2) {
                M2C_FIELD(var_17, f32 *, 0xC) = temp_f0;
            }
        } else {
            temp_f1 = M2C_FIELD(var_17, f32 *, 0x1C);
            if (!(temp_f1 < 0.0f)) {
                var_f0 = temp_f1 + (fparg0 * M2C_FIELD(var_17, f32 *, 0x20));
                goto block_21;
            }
            temp_f4 = M2C_FIELD(var_17, f32 *, 0x20);
            temp_f3 = 1.0f / temp_f4;
            temp_f0_2 = (1.0f - temp_f2) / M2C_FIELD(var_17, f32 *, 0x10);
            if (temp_3 == 0) {
                if (temp_f0_2 < temp_f3) {
                    var_f0 = (temp_f3 - temp_f0_2) * temp_f4;
                    goto block_21;
                }
            } else if (temp_f0_2 < temp_f3) {
                var_f0 = fparg0 * temp_f4;
block_21:
                M2C_FIELD(var_17, f32 *, 0x1C) = var_f0;
            }
        }
        if (M2C_FIELD(var_17, f32 *, 0xC) > 1.0f) {
            M2C_FIELD(var_17, f32 *, 0xC) = 1.0f;
        }
        temp_f1_2 = M2C_FIELD(var_17, f32 *, 0x14) + (fparg0 * M2C_FIELD(var_17, f32 *, 0x18));
        M2C_FIELD(var_17, f32 *, 0x14) = temp_f1_2;
        if (temp_f1_2 > 1.0f) {
            M2C_FIELD(var_17, f32 *, 0x14) = 1.0f;
        }
        temp_f0_3 = M2C_FIELD(var_17, f32 *, 0x14);
        temp_f3_2 = M2C_FIELD(var_17, f32 *, 0x1C);
        if (temp_f3_2 >= 0.0f) {
            if (!(temp_f3_2 > 1.0f)) {
                temp_f1_3 = 1.0f - temp_f3_2;
                var_f1 = temp_f1_3 * temp_f1_3 * (3.0f - (2.0f * temp_f1_3));
                goto block_36;
            }
            M2C_FIELD(var_17, f32 *, 0x1C) = 1.0f;
            if (var_19 != NULL) {
                *var_19 = M2C_FIELD(var_17, M2C_UNK **, 0);
            } else {
                M2C_FIELD(arg0, M2C_UNK **, 0xC) = (M2C_UNK *) M2C_FIELD(var_17, M2C_UNK **, 0);
            }
            temp_16_2 = M2C_FIELD(var_17, M2C_UNK **, 0);
            func_00468DE8(var_17, &D_007AA6A0 + 0x18);
            var_17 = temp_16_2;
        } else {
            var_f1 = 1.0f;
block_36:
            var_19 = var_17;
            M2C_FIELD(var_17, f32 *, 0x34) = (f32) (var_f1 * (temp_f0_3 * temp_f0_3 * (3.0f - (2.0f * temp_f0_3))) * M2C_FIELD(var_17, f32 *, 0x24));
            var_17 = M2C_FIELD(var_17, M2C_UNK **, 0);
        }
        if (var_17 != NULL) {
            var_3 = M2C_FIELD(var_17, s32 *, 0x3C);
            goto loop_2;
        }
    }
    return var_20;
}
