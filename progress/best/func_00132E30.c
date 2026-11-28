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

s32 func_00318580();                          /* extern */
extern void *D_0055F980;
extern void *D_0055F988;

void func_00132E30(void *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f3;
    f32 var_f1;
    f32 var_f2;
    f32 var_f2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_4_2;
    u16 var_3;
    u32 temp_2;
    u32 var_17;
    u32 var_2;
    u32 var_5;
    void *temp_16;
    void *temp_2_2;
    void *temp_4;
    void *temp_5;
    void *temp_6;

    var_17 = 0;
    if (M2C_FIELD(arg0, u32 *, 0) != 0) {
        do {
            temp_16 = *(s32 *)((var_17 * 4) + M2C_FIELD(arg0, s32 *, 0x24));
            if (M2C_FIELD(temp_16, s32 *, 8) & 1) {
                if (func_00318580(temp_16) >= 3) {
                    temp_4 = M2C_FIELD(temp_16, void **, 0x2C);
                    M2C_FIELD(temp_4, s32 *, 0) = (s32) (M2C_FIELD(temp_4, s32 *, 0) & 0xFFFFFFFD);
                }
                temp_5 = M2C_FIELD(temp_16, void **, 0x2C);
                temp_f1 = M2C_FIELD(D_0055F980, f32 *, 0x22C);
                var_f2 = M2C_FIELD(temp_5, f32 *, 0x1A8) - (M2C_FIELD(D_0055F988, f32 *, 0xB0) * 0.04f);
                if (var_f2 < temp_f1) {
                    var_f2 = temp_f1;
                }
                M2C_FIELD(temp_5, f32 *, 0x1A8) = var_f2;
                if (M2C_FIELD(temp_16, s32 *, 0x54) == 0) {
                    var_5 = 0x2710;
                    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000) {
                        var_5 = 0x3A98;
                    }
                    temp_4_2 = M2C_FIELD(temp_16, s32 *, 0x5C);
                    var_2 = 0;
                    if (temp_4_2 != 0) {
                        var_2 = M2C_FIELD(D_0055F988, s32 *, 0x14) - temp_4_2;
                    }
                    if ((var_5 < var_2) || ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(temp_16, s32 *, 0x58)) > 0x3A98U)) {
                        M2C_FIELD(temp_16, s32 *, 0x54) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                    }
                    if (M2C_FIELD(temp_16, s32 *, 0x54) != 0) {
                        goto block_16;
                    }
                } else {
block_16:
                    temp_2 = M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(temp_16, s32 *, 0x54);
                    if (temp_2 >= 0x1389U) {
                        M2C_FIELD(temp_16, s32 *, 0x54) = 0;
                        temp_2_2 = M2C_FIELD(temp_16, void **, 0x4C);
                        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(temp_16 + M2C_FIELD(temp_2_2, s16 *, 0x18), 0, 0);
                    } else {
                        if ((s32) temp_2 >= 0) {
                            var_f1 = (f32) temp_2;
                        } else {
                            var_f1 = 2.0f * (f32) ((temp_2 & 1) | (temp_2 >> 1));
                        }
                        temp_6 = M2C_FIELD(temp_16, void **, 0x2C);
                        temp_f3 = 1.0f - (var_f1 * 0.0002f);
                        M2C_FIELD(temp_16, f32 *, 0x50) = temp_f3;
                        temp_2_3 = M2C_FIELD(temp_6, s32 *, 0x17C);
                        temp_3 = temp_2_3 & 0xFF;
                        if (temp_3 >= 0) {
                            var_f2_2 = (f32) temp_3;
                        } else {
                            var_f2_2 = 2.0f * (f32) ((temp_2_3 & 1) | ((u32) temp_3 >> 1));
                        }
                        temp_f1_2 = temp_f3 * 255.0f;
                        M2C_FIELD(temp_6, s32 *, 0x17C) = (s32) ((M2C_BITWISE(s32, var_f2_2) << 0x18) + (M2C_BITWISE(s32, temp_f1_2) << 0x10) + (M2C_BITWISE(s32, temp_f1_2) << 8) + M2C_BITWISE(s32, temp_f1_2));
                        if (temp_f3 < 1.0f) {
                            M2C_FIELD(temp_6, s8 *, 0x180) = M2C_BITWISE(s8, var_f2_2);
                            var_3 = M2C_FIELD(temp_6, u16 *, 0x182) | 0x780;
                            M2C_FIELD(temp_6, s32 *, 8) = (s32) (M2C_FIELD(temp_6, s32 *, 8) | 0x20000);
                        } else {
                            M2C_FIELD(temp_6, s8 *, 0x180) = 0xFF;
                            var_3 = M2C_FIELD(temp_6, u16 *, 0x182) & 0x780;
                        }
                        M2C_FIELD(temp_6, u16 *, 0x182) = var_3;
                    }
                }
            }
            var_17 += 1;
        } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 0));
    }
}
