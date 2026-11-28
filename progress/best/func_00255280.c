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
void *func_0014EE88();                /* extern */
s32 func_001C9F88();    /* extern */
s32 func_00242928();            /* extern */
s32 func_00242B70();                          /* extern */
extern void *D_00551AC8;
extern M2C_UNK D_00627098;

s32 func_00255280(void *arg0, void *arg1) {
    s32 sp4;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_6;
    s32 var_2;
    s32 var_3;
    s32 var_5;
    s32 var_5_2;
    void *temp_19;
    void *temp_2;
    void *temp_7;
    void *var_18;
    void *var_4;

    var_18 = M2C_FIELD(arg0, void **, 0xCC);
    temp_19 = func_0014EE88(&D_00627098, M2C_FIELD(arg0, s32 *, 0xC8));
    if (M2C_FIELD(arg0, s32 *, 0x2C8) == 2) {
        var_18 = M2C_FIELD(temp_19, void **, 0x4C8);
    }
    var_2 = 0;
    if (arg1 != NULL) {
        temp_2 = M2C_FIELD(arg1, void **, 0x20);
        var_5 = 0;
        temp_3 = M2C_FIELD(temp_2, s32 *, 0);
        if (temp_3 == 5) {
            var_5 = M2C_FIELD(temp_2, s32 *, 0xEC) == 0x10;
        }
        var_2 = 0;
        if (var_5 == 0) {
            var_5_2 = 0;
            if ((temp_3 == 5) && ((temp_3_2 = M2C_FIELD(temp_2, s32 *, 0xEC), (temp_3_2 == 7)) || (temp_3_2 == 0x1D))) {
                var_5_2 = 1;
            }
            if (var_5_2 == 0) {
                var_5_2 = 0;
                if (M2C_FIELD(temp_2, s32 *, 0) == 5) {
                    var_5_2 = M2C_FIELD(temp_2, s32 *, 0xEC) == 0x11;
                }
                if (var_5_2 != 0) {
                    goto block_14;
                }
                goto block_15;
            }
block_14:
            var_2 = 0;
            if (func_00242928(arg1, var_5_2, 5) != 0) {
block_15:
                if ((((M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0) ^ 8) != 0) || (var_2 = 0, (M2C_FIELD(var_18, u16 *, 0x11E4) != 0))) && ((func_00242B70(arg1) == 0) || (var_2 = 0, (func_00242928(arg1) != 0))) && (((M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0) ^ 0xE) != 0) || (var_2 = 0, (func_00242928(arg1) != 0))) && (temp_7 = M2C_FIELD(arg1, void **, 0x20), temp_6 = M2C_FIELD(temp_7, s32 *, 0), var_2 = 0, ((temp_6 ^ 0x11) != 0))) {
                    temp_4 = M2C_FIELD(arg0, s32 *, 0x2C8);
                    if ((temp_4 == 1) || (temp_4 == 2)) {
                        var_3 = 0;
                        if (temp_6 == 5) {
                            var_3 = ((M2C_FIELD(temp_7, s32 *, 0xEC) ^ 0xA) != 0) ? 0 : 1;
                        }
                        if (var_3 != 0) {
                            switch (temp_4) {       /* irregular */
                            case 1:
                                var_4 = M2C_FIELD(temp_19, void **, 0x4C8);
block_32:
                                if (func_001C9F88(var_4, 0, temp_6, temp_7) == 1) {
                                    return 0;
                                }
                                goto block_34;
                            case 2:
                                var_4 = M2C_FIELD(arg0, void **, 0xCC);
                                goto block_32;
                            default:
                                return 0;
                            }
                        } else {
                            goto block_34;
                        }
                    } else {
block_34:
                        if ((D_00551AC8 == NULL) || (sp4 = 1, M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, void *, s32), 0xC)(4, m2c_sp, D_00551AC8, M2C_FIELD(arg1, s32 *, 4)), var_2 = 0, (sp4 != 0))) {
                            var_2 = 1;
                        }
                        /* Duplicate return node #37. Try simplifying control flow for better match */
                        return var_2;
                    }
                } else {
                    /* Duplicate return node #37. Try simplifying control flow for better match */
                    return var_2;
                }
            } else {
                /* Duplicate return node #37. Try simplifying control flow for better match */
                return var_2;
            }
        } else {
            /* Duplicate return node #37. Try simplifying control flow for better match */
            return var_2;
        }
    } else {
        return var_2;
    }
}
