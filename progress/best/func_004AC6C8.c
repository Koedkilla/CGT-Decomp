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
void *func_004AC968();           /* extern */
s32 func_004AD470();                     /* extern */
void *func_004AF8B8();                    /* extern */
u32 *func_004AF8E8();                            /* extern */
s32 func_004AF8F0();                 /* extern */
M2C_UNK func_004AFA10();          /* extern */
M2C_UNK func_004C7374();   /* extern */
extern s32 D_0057A698;

s32 func_004AC6C8(void *arg0, s32 arg1) {
    void *sp10;
    u32 sp20;
    u32 sp24;
    s32 *temp_3;
    s32 temp_2_3;
    s32 var_21;
    s32 var_2;
    s32 var_2_2;
    s32 var_6;
    u32 temp_2_4;
    u32 var_16_3;
    u32 var_17_2;
    u32 var_17_3;
    u32 var_18;
    u32 var_23;
    u32 var_3;
    void **var_16;
    void **var_16_2;
    void **var_17;
    void *temp_2;
    void *temp_2_2;

    var_23 = 0;
    if ((D_0057A698 & 0x7F) != 0x7F) {
        func_004C7374(m2c_sp, 0, 0x10);
        func_004C7374(&sp10, 0, 0x10);
        sp20 = 0;
loop_25:
        if (sp20 < (u32) *func_004AF8E8(arg1)) {
            temp_2 = func_004AF8B8(arg1, &sp20);
            if (temp_2 != NULL) {
                temp_3 = M2C_FIELD(temp_2, s32 **, 0x30);
                var_6 = 0;
                if (temp_3 != NULL) {
                    var_6 = *temp_3;
                }
                temp_2_2 = func_004AC968(arg0, temp_2, var_6);
                func_004AFA10(arg1, &sp20, temp_2_2);
                if ((temp_2_2 != NULL) && (var_21 = 0, (M2C_FIELD(temp_2_2, s32 *, 4) != 0xF423F))) {
                    var_18 = 0;
                    var_17 = &sp10;
                    var_16 = m2c_sp;
loop_10:
                    if (var_18 < (u32) *func_004AF8E8(arg1)) {
                        if (temp_2_2 != *var_16) {
                            var_17 += 4;
                            var_16 += 4;
                            var_18 += 1;
                            goto loop_10;
                        }
                        var_21 = 1;
                        *var_17 += 1;
                    }
                    if (var_21 == 0) {
                        var_17_2 = 0;
                        var_16_2 = m2c_sp;
loop_18:
                        if (var_17_2 < (u32) *func_004AF8E8(arg1)) {
                            if (*var_16_2 != NULL) {
                                var_16_2 += 4;
                                var_17_2 += 1;
                                goto loop_18;
                            }
                            *var_16_2 = temp_2_2;
                            var_23 += 1;
                        }
                    }
                }
            }
            sp20 += 1;
            goto loop_25;
        }
        var_16_3 = var_23;
        if (var_23 < 2U) {
            var_17_3 = 1 - var_16_3;
        } else {
            var_16_3 = 1;
            var_17_3 = 0;
        }
        if ((var_16_3 + var_17_3) != 1) {
            return 0;
        }
        var_2 = 1;
        if (!(D_0057A698 & 1)) {
            var_2 = 1;
            if (M2C_FIELD(arg0, s32 *, 0xAB4) == 0) {
                sp24 = 0;
                if (var_16_3 != 0) {
                    var_2_2 = 0 * 4;
loop_35:
                    temp_2_3 = func_004AD470(arg0, *(m2c_sp + var_2_2) + 4);
                    if ((temp_2_3 == 0) || (var_2 = 0, (func_004AF8F0(arg1, &sp24, temp_2_3) != 0))) {
                        temp_2_4 = sp24 + 1;
                        sp24 = temp_2_4;
                        var_2_2 = temp_2_4 * 4;
                        if (temp_2_4 >= var_16_3) {
                            goto block_38;
                        }
                        goto loop_35;
                    }
                } else {
block_38:
                    var_3 = 0;
                    if (var_17_3 != 0) {
                        do {
                            var_3 += 1;
                        } while (var_3 < var_17_3);
                    }
                    goto block_40;
                }
            }
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return var_2;
    }
block_40:
    var_2 = 1;
    return var_2;
}
