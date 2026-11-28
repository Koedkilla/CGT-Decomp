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
void *func_003C1650();                           /* extern */
s32 func_003C8158();                          /* extern */
void *func_003CB5E8();      /* extern */
void *func_003CCD60();                        /* extern */
extern s32 D_00563ED0;

void *func_003CB480(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_2;
    void *temp_2;
    void *var_16;
    void *var_17;
    void *var_2;

    sp0 = 0;
    var_16 = func_003CCD60(m2c_sp);
    if (sp0 == 1) {
        return NULL;
    }
    if (var_16 != NULL) {
        temp_3 = M2C_FIELD(var_16, s32 *, 4);
        if (temp_3 != 0) {
            var_2 = var_16;
            if (temp_3 != 7) {
                goto block_6;
            }
            /* Duplicate return node #29. Try simplifying control flow for better match */
            return var_2;
        }
        goto block_28;
    }
block_6:
    temp_2 = func_003C1650(arg0 + 0x24);
    if (temp_2 != NULL) {
        var_16 = func_003CB5E8(arg0, temp_2, arg1, m2c_sp);
        if (sp0 == 1) {
            return NULL;
        }
        if ((var_16 == NULL) || ((temp_3_2 = M2C_FIELD(var_16, s32 *, 4), (temp_3_2 != 0)) && (temp_3_2 != 7))) {
            if (D_00563ED0 == 0) {
                var_17 = M2C_FIELD(temp_2, void **, 8);
loop_24:
                var_2 = var_16;
                if (var_17 != NULL) {
                    temp_2_2 = func_003C8158(var_17);
                    if (temp_2_2 == 1) {
                        var_16 = func_003CB5E8(arg0, var_17, arg1, m2c_sp);
                        if (sp0 != temp_2_2) {
                            if (var_16 != NULL) {
                                temp_2_3 = M2C_FIELD(var_16, s32 *, 4);
                                if (temp_2_3 != 0) {
                                    var_2 = var_16;
                                    if (temp_2_3 != 7) {
                                        goto block_23;
                                    }
                                    /* Duplicate return node #29. Try simplifying control flow for better match */
                                    return var_2;
                                }
                                goto block_28;
                            }
block_23:
                            var_17 = M2C_FIELD(var_17, void **, 8);
                            goto loop_24;
                        }
                        goto block_16;
                    }
                    goto block_28;
                }
                /* Duplicate return node #29. Try simplifying control flow for better match */
                return var_2;
            }
            goto block_16;
        }
block_28:
        var_2 = var_16;
        return var_2;
    }
block_16:
    return NULL;
}
