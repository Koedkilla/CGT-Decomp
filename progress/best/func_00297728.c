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
M2C_UNK func_00296AC0();                 /* extern */
M2C_UNK func_00296AD8();                         /* extern */
M2C_UNK func_0029F868();                      /* extern */
M2C_UNK func_002A05C0();               /* extern */
void *func_002A3430();                           /* extern */

s32 func_00297728(s32 arg0, s32 arg1, void *arg2, s8 *arg3, s32 *arg4) {
    s32 sp10;
    s32 sp14;
    void *sp20;
    void *sp24;
    s32 temp_18;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_18;
    s32 var_18_2;
    s32 var_18_3;
    s32 var_19;
    s32 var_22;
    void *temp_2;
    void *temp_3_4;
    void *var_17;
    void *var_4;

    sp20 = NULL;
    sp24 = NULL;
    temp_2 = func_002A3430(arg1);
    if (temp_2 == NULL) {
        var_22 = 9;
    } else {
        func_00296AC0(temp_2, arg0);
        var_16 = 0;
        temp_3 = M2C_FIELD(arg2, s32 *, 0xC);
        var_4 = M2C_FIELD(arg2, void **, 8);
        sp14 = 0;
        sp10 = 0;
        if (temp_3 > 0) {
loop_4:
            temp_3_2 = sp10 + M2C_FIELD(var_4, s32 *, 4);
            sp10 = temp_3_2;
            var_22 = 0x16;
            if (M2C_FIELD(var_4, s32 *, 4) >= 0) {
                var_16 += 1;
                if (temp_3_2 >= 0) {
                    var_4 += 8;
                    if (var_16 >= temp_3) {
                        goto block_7;
                    }
                    goto loop_4;
                }
            }
        } else {
block_7:
            var_22 = M2C_FIELD(temp_2, s32 (**)(void *, void **, void *, M2C_UNK, void **, void *), 0xC8)(temp_2, &sp20, m2c_sp, 0, (M2C_FIELD(arg2, s32 *, 0x10) == 0) ? NULL : &sp24, arg2 + 0x18);
            if (var_22 != 0) {
                if ((sp10 != sp10) && ((var_22 == 4) || (var_22 == 0xB))) {
                    var_22 = 0;
                }
                if (var_22 == 0) {
                    goto block_14;
                }
            } else {
block_14:
                *arg4 = sp10 * 0;
                temp_5 = M2C_FIELD(arg2, s32 *, 0);
                if (temp_5 != 0) {
                    temp_18 = M2C_FIELD(arg2, s32 *, 4);
                    if (temp_18 > 0) {
                        if (sp20 != NULL) {
                            temp_3_3 = M2C_FIELD(sp20, s32 *, 0xC);
                            var_18 = (temp_3_3 < temp_18) ? temp_3_3 : temp_18;
                            func_002A05C0(M2C_FIELD(sp20, s32 *, 8), temp_5, var_18);
                        } else {
                            goto block_19;
                        }
                    } else {
block_19:
                        var_18 = 0;
                    }
                    M2C_FIELD(arg2, s32 *, 4) = var_18;
                    if (arg3 != NULL) {
                        *arg3 = (s8) var_18;
                    }
                }
                temp_5_2 = M2C_FIELD(arg2, s32 *, 0x10);
                if (temp_5_2 != 0) {
                    var_18_2 = M2C_FIELD(arg2, s32 *, 0x14);
                    if ((var_18_2 <= 0) || (var_17 = sp24, (sp24 == NULL))) {
                        var_18_3 = 0;
                    } else {
                        var_19 = temp_5_2;
                        var_16_2 = M2C_FIELD(var_17, s32 *, 0xC);
loop_28:
                        if (var_18_2 < var_16_2) {
                            var_16_2 = var_18_2;
                            M2C_FIELD(arg2, s32 *, 0x18) = (s32) (M2C_FIELD(arg2, s32 *, 0x18) | 0x20);
                        }
                        func_002A05C0(M2C_FIELD(var_17, s32 *, 8), var_19, var_16_2);
                        temp_3_4 = M2C_FIELD(var_17, void **, 0);
                        if (temp_3_4 != NULL) {
                            var_16_2 = (var_16_2 + 3) & 0xFFFFFFFC;
                        }
                        var_18_2 -= var_16_2;
                        var_19 += var_16_2;
                        if (var_18_2 > 0) {
                            var_17 = temp_3_4;
                            if (var_17 != NULL) {
                                var_16_2 = M2C_FIELD(var_17, s32 *, 0xC);
                                goto loop_28;
                            }
                        }
                        var_18_3 = var_19 - M2C_FIELD(arg2, s32 *, 0x10);
                    }
                    M2C_FIELD(arg2, s32 *, 0x14) = var_18_3;
                }
            }
            if (sp20 != NULL) {
                func_0029F868(sp20);
            }
            if (sp24 != NULL) {
                func_0029F868(sp24);
            }
        }
    }
    func_00296AD8(arg0);
    return var_22;
}
