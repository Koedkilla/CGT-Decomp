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
void *func_001EB6E8();                /* extern */
s32 func_001EB978();         /* extern */
s32 func_001FA028();                          /* extern */
s32 func_001FA1A0();         /* extern */
s32 func_001FA288();                  /* extern */
s32 func_001FB538();                          /* extern */
s32 func_00242928();                          /* extern */
extern void *D_00551AC8;

s32 func_001E8CD8(void *arg0, void *arg1) {
    s32 sp4;
    s32 temp_17;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_4;
    s32 var_4_2;
    s32 var_6;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x7FFF9981)) {
        temp_3 = M2C_FIELD(arg1, void **, 0x20);
        temp_17 = M2C_FIELD(temp_3, s32 *, 0);
        var_2_2 = 0;
        if (temp_17 == 5) {
            var_2_2 = M2C_FIELD(temp_3, s32 *, 0xEC) == 0x10;
        }
        var_2 = 0;
        if (var_2_2 == 0) {
            if (temp_17 == 0xE) {
                var_2 = 1;
                if (func_001EB978(arg0, arg1, 0) == 0) {
                    var_2_3 = func_001FA1A0(arg0, arg1, 0);
                    goto block_27;
                }
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return var_2;
            }
            if ((temp_17 == 5) && ((M2C_FIELD(temp_3, s32 *, 0xEC) ^ 0xA) != 0)) {
                temp_2 = func_001EB6E8(arg0, arg1);
                if (temp_2 != NULL) {
                    var_4 = 0;
                    if (func_00242928(arg1) != 0) {
                        temp_3_2 = M2C_FIELD(temp_2, void **, 0x20);
                        if ((M2C_FIELD(temp_3_2, s32 *, 0) == temp_17) && ((temp_3_3 = M2C_FIELD(temp_3_2, s32 *, 0xEC), (temp_3_3 == 7)) || (temp_3_3 == 0x1D))) {
                            var_4 = 1;
                        }
                        if (var_4 == 0) {
                            temp_4 = M2C_FIELD(temp_3_2, s32 *, 0);
                            var_6 = 0;
                            if ((temp_4 == 5) && ((temp_3_4 = M2C_FIELD(temp_3_2, s32 *, 0xEC), (temp_3_4 == temp_4)) || (temp_3_4 == 6) || (temp_3_4 == 0x1B))) {
                                var_6 = 1;
                            }
                            if (var_6 == 0) {
                                var_4_2 = 0;
                                if (M2C_FIELD(temp_3_2, s32 *, 0) == 5) {
                                    var_4_2 = M2C_FIELD(temp_3_2, s32 *, 0xEC) == 0x11;
                                }
                                if (var_4_2 == 0) {
                                    goto block_25;
                                }
                                goto block_28;
                            }
                            goto block_28;
                        }
                        goto block_28;
                    }
                    goto block_33;
                }
                var_2_3 = func_001FA288(arg0, arg1);
block_27:
                var_2 = 1;
                if (var_2_3 == 0) {
                    goto block_28;
                }
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return var_2;
            }
block_28:
            if (((M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0) ^ 8) != 0) || (var_2 = 1, (func_001FB538(arg0) == 0))) {
                if (func_001FA028(arg0) != 0) {
                    if ((D_00551AC8 == NULL) || (sp4 = 1, M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, void *, s32), 0xC)(3, m2c_sp, D_00551AC8, M2C_FIELD(arg1, s32 *, 4)), var_2 = 1, (sp4 != 0))) {
                        goto block_33;
                    }
                    /* Duplicate return node #34. Try simplifying control flow for better match */
                    return var_2;
                }
block_25:
                return 1;
            }
            /* Duplicate return node #34. Try simplifying control flow for better match */
            return var_2;
        }
        /* Duplicate return node #34. Try simplifying control flow for better match */
        return var_2;
    }
block_33:
    var_2 = 0;
    return var_2;
}
