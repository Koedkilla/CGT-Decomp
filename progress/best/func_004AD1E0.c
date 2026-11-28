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
s32 func_004AD3D8();             /* extern */
M2C_UNK func_004B04B8();                  /* extern */
s128 func_004B06B0();                     /* extern */
s32 *func_004B0FE8();                            /* extern */
s32 func_004B0FF0();                             /* extern */
s32 func_004B1008(); /* extern */
u32 *func_004B51F0();                          /* extern */
s32 func_004B59B0();                    /* extern */
extern f32 D_00616AB4;

s32 func_004AD1E0(s32 **arg0) {
    u32 sp4;
    u32 sp8;
    s128 sp10;
    f32 sp20;
    M2C_UNK sp30;
    s32 sp40;
    M2C_UNK sp44;
    s32 sp48;
    s32 sp4C;
    s128 temp_2_3;
    s32 **var_19;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;
    u32 temp_2_4;
    u32 var_20;
    u32 var_21;
    void *var_22;

    var_20 = 0;
    if (M2C_FIELD(arg0, u32 *, 0xA34) != 0) {
        var_22 = arg0 + 0x8A4;
        do {
            if (var_22 != NULL) {
                var_21 = 0;
                if (M2C_FIELD(arg0, u32 *, 0xC8) != 0) {
                    var_19 = arg0;
                    do {
                        if (var_19 != NULL) {
                            temp_2 = func_004AD3D8(arg0, m2c_sp, M2C_FIELD(M2C_FIELD((arg0 + (var_20 * 4)), void **, 0x8A4), s32 *, 4));
                            if ((temp_2 != 0) && (**var_19 != *func_004B0FE8(temp_2))) {
                                sp4 = 0;
loop_19:
                                if (sp4 < (u32) *func_004B51F0(*var_19)) {
                                    temp_2_2 = func_004B59B0(*var_19, &sp4);
                                    var_16 = 0;
                                    if (temp_2_2 != 0) {
                                        sp8 = 0;
loop_12:
                                        temp_2_3 = func_004B06B0(M2C_FIELD(&arg0[var_20], s32 *, 0x8A4), &sp8);
                                        sp40 = 2;
                                        sp10 = temp_2_3;
                                        sp20 = D_00616AB4;
                                        sp4C = 0xA;
                                        sp48 = 0;
                                        if ((func_004B1008(temp_2_2, &sp10, &sp20, &sp30, &sp40, &sp44, &sp48, &sp4C) != 0) && !(sp20 > 200.0f)) {
                                            temp_2_4 = sp8 + 1;
                                            sp8 = temp_2_4;
                                            if (temp_2_4 < 4U) {
                                                goto loop_12;
                                            }
                                        } else {
                                            var_16 = 1;
                                        }
                                        if (var_16 == 0) {
                                            func_004B04B8((arg0 + 0x8A4)[var_20], func_004B0FF0(temp_2_2));
                                        }
                                    }
                                    sp4 += 1;
                                    goto loop_19;
                                }
                            }
                        }
                        var_21 += 1;
                        var_19 += 4;
                    } while (var_21 < (u32) M2C_FIELD(arg0, u32 *, 0xC8));
                }
            }
            var_20 += 1;
            var_22 += 4;
        } while (var_20 < (u32) M2C_FIELD(arg0, u32 *, 0xA34));
    }
    return 1;
}
