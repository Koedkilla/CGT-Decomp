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
M2C_UNK func_003FFE00(); /* extern */
f32 func_00400808();                /* extern */
s32 func_004008F8();                  /* extern */
extern M2C_UNK D_0060BA28;

s32 func_00402DC8(void *arg0, u16 *arg1, void *arg2) {
    u16 *sp0;
    M2C_UNK sp4;
    M2C_UNK sp8;
    u32 spC;
    f32 var_f0;
    f32 var_f20;
    s32 temp_16;
    s32 var_20;
    u16 *var_18;
    u16 *var_2;
    u16 *var_2_2;
    u16 *var_2_3;
    u16 temp_3_2;
    u16 temp_3_3;
    u16 temp_3_4;
    u16 temp_4;
    u32 temp_3;

    var_20 = 0;
    temp_16 = M2C_FIELD(arg2, s32 *, 8) - M2C_FIELD(arg2, s32 *, 0);
    sp0 = arg1;
    if (*arg1 != 0) {
        do {
            var_2 = sp0;
            if (func_004008F8(arg0, m2c_sp) == 0) {
                var_2_2 = sp0 + 2;
                if (M2C_FIELD(sp0, u16 *, 0) == 0x20) {
                    do {
                        sp0 = var_2_2;
                        var_2_2 += 2;
                    } while (*var_2_2 == 0x20);
                }
                var_f20 = 0.0f;
                var_18 = NULL;
loop_18:
                if (temp_16 >= 0) {
                    var_f0 = (f32) temp_16;
                } else {
                    var_f0 = 2.0f * (f32) ((temp_16 & 1) | ((u32) temp_16 >> 1));
                }
                if (var_f20 < var_f0) {
                    temp_3_2 = M2C_FIELD(sp0, u16 *, 0);
                    switch (temp_3_2) {             /* irregular */
                    case 10:
                        /* fallthrough */
                    case 32:
                    case 0:
                        var_18 = sp0;
                        temp_3_3 = M2C_FIELD(var_18, u16 *, 0);
                        var_f20 += (f32) M2C_FIELD(arg0, s32 *, 0xC);
                        if ((temp_3_3 != 0) && (temp_3_3 != 0xA)) {
block_17:
                            sp0 += 2;
                            goto loop_18;
                        }
                        break;
                    default:
                        var_f20 += func_00400808(arg0, M2C_FIELD(sp0, u16 *, 0), M2C_FIELD(sp0, u16 *, 2));
                        goto block_17;
                    }
                }
                var_20 += 1;
                if (var_18 == NULL) {
                    temp_3_4 = M2C_FIELD(sp0, u16 *, 0);
                    var_2 = sp0;
                    if (temp_3_4 != 0x20) {
                        if (temp_3_4 != 0) {
                            var_2 = sp0;
                            if (temp_3_4 != 0xA) {
                                var_2_3 = sp0 + 2;
loop_27:
                                sp0 = var_2_3;
                                temp_4 = *var_2_3;
                                var_2 = var_2_3;
                                if (temp_4 != 0x20) {
                                    if ((temp_4 == 0) || (var_2_3 += 2, (temp_4 == 0xA))) {
                                        goto block_30;
                                    }
                                    goto loop_27;
                                }
                            }
                        } else {
                            goto block_30;
                        }
                    }
                } else {
block_30:
                    var_2 = sp0;
                }
            }
        } while (*var_2 != 0);
    }
    func_003FFE00(arg0, &D_0060BA28, &sp4, &sp8, &spC);
    temp_3 = M2C_FIELD(arg2, s32 *, 0xC) - M2C_FIELD(arg2, s32 *, 4);
    return ((s32) (temp_3 + (temp_3 >> 0x1F)) >> 1) - ((((s32) (spC + (spC >> 0x1F)) >> 1) * var_20) - spC);
}
