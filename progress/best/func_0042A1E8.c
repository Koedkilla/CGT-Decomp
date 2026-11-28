/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
M2C_UNK func_004E5C80(); /* extern */
extern void *D_0055F98C;
extern M2C_UNK D_00567C78;

void func_0042A1E8(void *arg0, s32 arg3) {
    f32 *var_5;
    f32 var_f0;
    f32 var_f1;
    f32 var_f3;
    s32 *var_5_2;
    s32 temp_10;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_5;
    s32 var_11;
    s32 var_7;
    s32 var_condition_bit;
    s8 var_2;
    u32 temp_5_2;
    u32 temp_8;
    void *temp_6;
    void *temp_6_2;

    var_7 = arg3;
    temp_5 = M2C_FIELD(arg0, s32 *, 0x30);
    if ((temp_5 != 0) && (M2C_FIELD(arg0, s32 *, 0x40) != 0)) {
        var_f1 = 0.0f;
        var_11 = 1;
        temp_3 = M2C_FIELD(arg0, s32 *, 0x4C);
        var_f3 = 0.0f;
        temp_10 = M2C_FIELD(D_0055F98C, s32 *, 0x14);
        temp_8 = temp_10 - temp_5;
        if (temp_3 != -1) {
            temp_6 = M2C_FIELD(arg0, void **, 0x38);
            var_5 = temp_6 + (temp_3 * 8);
            var_7 = temp_3 + 1;
            if ((u32) M2C_FIELD(var_5, u32 *, 4) < temp_8) {
                M2C_FIELD(arg0, s32 *, 0x4C) = var_7;
                if (M2C_FIELD(temp_6, s32 *, 0x20) < (temp_3 + 2)) {
                    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
                } else {
                    var_5 = temp_6 + (var_7 * 8);
                }
            }
            if (var_5 != NULL) {
                var_11 = 0;
                var_f1 = *var_5 * M2C_FIELD(arg0, f32 *, 0x34);
            }
        }
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x50);
        if (temp_3_2 != -1) {
            temp_6_2 = M2C_FIELD(arg0, void **, 0x38);
            var_5_2 = temp_6_2 + ((temp_3_2 * 8) + 0x10);
            var_7 = temp_3_2 + 1;
            if ((u32) M2C_FIELD(var_5_2, u32 *, 4) < temp_8) {
                M2C_FIELD(arg0, s32 *, 0x50) = var_7;
                if (M2C_FIELD(temp_6_2, s32 *, 0x24) < (temp_3_2 + 2)) {
                    M2C_FIELD(arg0, s32 *, 0x50) = -1;
                } else {
                    var_5_2 = temp_6_2 + ((var_7 * 8) + 0x10);
                }
            }
            if (var_5_2 != NULL) {
                var_f3 = 0.0f;
                var_11 = 0;
                if (*var_5_2 != 0) {
                    var_f3 = 1.0f;
                }
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
                M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
                goto block_20;
            }
            goto block_22;
        }
block_20:
        if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
block_22:
            temp_5_2 = temp_10 - M2C_FIELD(arg0, s32 *, 0x48);
            if ((u32) M2C_FIELD(&D_00567C78, u32 *, 0x14) >= temp_5_2) {
                goto block_29;
            }
            if ((u32) M2C_FIELD(&D_00567C78, u32 *, 4) >= temp_5_2) {
block_29:
                if (temp_5_2 < M2C_FIELD(&D_00567C78, u32 *, 0x14)) {
                    if (M2C_FIELD(&D_00567C78, s32 *, 0x10) >= 0) {
                        var_f0 = (f32) M2C_FIELD(&D_00567C78, s32 *, 0x10);
                    } else {
                        var_f0 = 2.0f * (f32) ((M2C_FIELD(&D_00567C78, s32 *, 0x10) & 1) | ((u32) M2C_FIELD(&D_00567C78, s32 *, 0x10) >> 1));
                    }
                    var_f3 += var_f0;
                }
                if (temp_5_2 < (u32) M2C_FIELD(&D_00567C78, u32 *, 4)) {
                    var_f1 += M2C_FIELD(&D_00567C78, f32 *, 0);
                    if (var_f1 > 1.0f) {
                        var_f1 = 1.0f;
                    }
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x48) = 0;
                M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            }
        }
        var_2 = 1;
        if (var_11 != 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            var_condition_bit = var_f3 == 0.0f;
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        } else {
            var_condition_bit = var_f3 == 0.0f;
        }
        if (var_condition_bit) {
            var_2 = 0;
        }
        func_004E5C80(M2C_FIELD(arg0, u8 *, 0x1C), M2C_FIELD(arg0, u8 *, 0x1D), m2c_sp, var_7, temp_8, -1, temp_10, var_11, var_2, M2C_BITWISE(s32, var_f1) & 0xFF, 0, 0, 0, 0);
    }
}
