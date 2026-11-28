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
s32 func_001FBD08();                          /* extern */
s32 func_0025D000();                  /* extern */
void *func_00317658();              /* extern */
extern void *D_00551AC8;
extern s32 D_0055620C;
extern s32 D_0055642C;
extern s8 D_0055F920;

s32 func_0025D888(void *arg0) {
    s32 sp4;
    s32 temp_16;
    s32 temp_19;
    s32 var_23;
    s32 var_2;
    s32 var_2_2;
    void *temp_17;
    void *temp_18;
    void *temp_19_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *var_17;
    void *var_17_2;
    void *var_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xA0);
    var_2 = 0;
    if (temp_5 != NULL) {
        if (M2C_FIELD(arg0, void **, 0xA4) == NULL) {
            return 0;
        }
        if (D_0055642C != 1) {
            temp_2 = M2C_FIELD(arg0, void **, 0x7C);
            var_23 = 0;
            if (temp_2 != NULL) {
                temp_17 = M2C_FIELD(temp_2, void **, 0x3E0);
                if ((temp_17 != NULL) && (((s32) M2C_FIELD(temp_17, s32 *, 0x978) >> 0xC) & 1)) {
                    temp_18 = M2C_FIELD(temp_17, void **, 0xDD4);
                    if ((temp_18 != NULL) && (D_00551AC8 != NULL)) {
                        sp4 = 1;
                        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32), 0xC)(0xB1, m2c_sp, M2C_FIELD(temp_18, s32 *, 4));
                        if (sp4 == 1) {
                            if (func_0025D000(M2C_FIELD(arg0, void **, 0xA0), temp_18) != sp4) {
                                return 1;
                            }
                            var_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 0x1C);
                            goto block_27;
                        }
                        goto block_18;
                    }
                    goto block_17;
                }
                goto block_18;
            }
block_17:
block_18:
            var_17 = func_00317658(D_0055F9C0, 2, 1);
            if (var_17 != NULL) {
                var_5 = M2C_FIELD(var_17, void **, 0x970);
loop_20:
                temp_19 = var_5 != NULL;
                if ((temp_19 == 1) && (D_00551AC8 != NULL)) {
                    sp4 = 0;
                    M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32), 0xC)(0xB1, m2c_sp, M2C_FIELD(var_5, s32 *, 4));
                    if (sp4 == temp_19) {
                        if (func_0025D000(M2C_FIELD(arg0, void **, 0xA0), var_5) != sp4) {
                            return 1;
                        }
                        var_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 0x1C) & 0xFFFF7FFF;
block_27:
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 0x1C) = (s32) (var_2_2 | 0x8000);
                        return 1;
                    }
                }
                var_17 = M2C_FIELD(var_17, void **, 0x14);
                if (var_17 != NULL) {
                    var_5 = M2C_FIELD(var_17, void **, 0x970);
                    goto loop_20;
                }
                goto block_32;
            }
block_32:
            var_17_2 = func_00317658(D_0055F9C0, D_0055F920, 1);
            if (var_17_2 != NULL) {
                do {
                    if ((((u64) M2C_FIELD(var_17_2, u64 *, 0x1378) >> 0x32) & 0xFF & 1) && (D_00551AC8 != NULL)) {
                        sp4 = 1;
                        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32), 0xC)(0xB1, m2c_sp, M2C_FIELD(var_17_2, s32 *, 4));
                        if ((sp4 == 1) && ((D_0055620C == 1) || (temp_3 = M2C_FIELD(var_17_2, void **, 0x4C), (M2C_FIELD(temp_3, void *(**)(void *), 0x12C)(var_17_2 + M2C_FIELD(temp_3, s16 *, 0x128)) == NULL)) || (temp_3_2 = M2C_FIELD(var_17_2, void **, 0x4C), (func_001FBD08(M2C_FIELD(temp_3_2, void *(**)(void *), 0x12C)(var_17_2 + M2C_FIELD(temp_3_2, s16 *, 0x128))) == M2C_FIELD(arg0, s32 *, 0x78)))) && (func_0025D000(M2C_FIELD(arg0, void **, 0xA4), var_17_2) == 1)) {
                            temp_3_3 = M2C_FIELD(arg0, void **, 0xA4);
                            var_23 = 1;
                            M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3_3, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
                        }
                    }
                    if (func_001FBD08(var_17_2) == M2C_FIELD(arg0, s32 *, 0x78)) {
                        temp_19_2 = M2C_FIELD(var_17_2, void **, 0x970);
                        temp_16 = temp_19_2 != NULL;
                        if ((temp_16 == 1) && (D_00551AC8 != NULL)) {
                            sp4 = temp_16;
                            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32), 0xC)(0xB1, m2c_sp, M2C_FIELD(temp_19_2, s32 *, 4));
                            if ((sp4 == temp_16) && (var_23 == 0) && (func_0025D000(M2C_FIELD(arg0, void **, 0xA0), temp_19_2) == sp4)) {
                                temp_3_4 = M2C_FIELD(arg0, void **, 0xA0);
                                var_23 = 1;
                                M2C_FIELD(temp_3_4, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3_4, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
                            }
                        }
                    }
                    var_17_2 = M2C_FIELD(var_17_2, void **, 0x14);
                } while (var_17_2 != NULL);
            }
            var_2 = var_23;
            if (var_23 == 0) {
                temp_5_2 = M2C_FIELD(arg0, void **, 0xA0);
                M2C_FIELD(temp_5_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_2, s32 *, 0x1C) & 0xFFFF7FFF);
                temp_4 = M2C_FIELD(arg0, void **, 0xA4);
                M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
                var_2 = var_23;
            }
            /* Duplicate return node #52. Try simplifying control flow for better match */
            return var_2;
        }
        M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_5_3 = M2C_FIELD(arg0, void **, 0xA4);
        M2C_FIELD(temp_5_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_3, s32 *, 0x1C) & 0xFFFF7FFF);
        return 0;
    }
    return var_2;
}
