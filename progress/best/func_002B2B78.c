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
s32 func_002997C8();                             /* extern */
M2C_UNK func_00299800();                         /* extern */
s32 func_002A48C8();                        /* extern */
M2C_UNK func_002A4920();                         /* extern */
s32 func_002B2900();             /* extern */
extern M2C_UNK D_0055CF80;
extern M2C_UNK func_002B2750;

s32 func_002B2B78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;                                        /* compiler-managed */
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_30;
    s32 temp_4;
    s32 temp_5;
    s32 var_16;
    s32 var_19;
    s32 var_2;
    u32 temp_2_3;
    u32 temp_4_3;
    u8 temp_18;
    void **var_17;
    void *temp_4_2;

    var_19 = 0x16;
    var_2 = 1;
    if (arg4 == 0) {
        var_2 = 0x16;
        if (arg1 == 3) {
            temp_18 = M2C_FIELD(arg0, u8 *, 0);
            sp18 = 0;
            sp14 = 0;
            sp1C = 0;
loop_6:
            temp_5 = *arg3;
            temp_4 = -temp_5;
            sp0 = M2C_FIELD(arg0, s32 *, 4);
            sp4 = M2C_FIELD(arg0, s32 *, 8);
            spC = temp_4;
            sp8 = temp_5;
            sp10 = arg2;
            temp_30 = func_002A48C8(temp_4, temp_5);
            if (sp0 > 0) {
                if (sp0 >= 3) {
                    if (sp0 != 4) {

                    } else {
                        var_19 = func_002B2900(temp_18, m2c_sp, 4);
                    }
                } else {
                    var_16 = 1;
                    var_17 = &D_0055CF80 + 4;
loop_12:
                    if (var_16 < 0x20) {
                        temp_4_2 = *var_17;
                        if (temp_4_2 == NULL) {
                            var_17 += 4;
                            goto block_11;
                        }
                        if (temp_18 != 0) {
                            if (temp_18 != var_16) {
                                var_17 += 4;
                                goto block_11;
                            }
                            goto block_20;
                        }
block_20:
                        var_19 = M2C_FIELD(temp_4_2, s32 (**)(void *, M2C_UNK *, void *), 0x28)(temp_4_2, &func_002B2750, m2c_sp);
                        var_17 += 4;
                        if (var_19 != 0) {

                        } else {
block_11:
                            var_16 += 1;
                            goto loop_12;
                        }
                    }
                }
            }
            func_002A4920(temp_30);
            if (var_19 == 0x69) {
                if (sp1C == 0) {
                    if (sp18 == 0) {
                        goto block_26;
                    }
                    temp_2 = func_002997C8(sp18);
                    sp1C = temp_2;
                    if (temp_2 == 0) {
                        return 0xC;
                    }
                    temp_2_2 = sp18;
                    sp18 = 0;
                    sp14 = temp_2_2;
                    goto loop_6;
                }
                goto block_27;
            }
block_26:
            if (sp1C != 0) {
block_27:
                func_00299800(sp1C);
            }
            temp_4_3 = spC + sp8;
            spC = temp_4_3;
            if (arg2 != 0) {
                temp_2_3 = sp10 - arg2;
                *arg3 = (s32) temp_2_3;
                if (temp_2_3 < temp_4_3) {
                    return 0x1C;
                }
                goto block_32;
            }
            *arg3 = (s32) (temp_4_3 * 0xB) / 10;
block_32:
            var_2 = var_19;
            /* Duplicate return node #33. Try simplifying control flow for better match */
            return var_2;
        }
    }
    return var_2;
}
