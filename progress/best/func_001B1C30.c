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
s32 func_001AB080();                                /* extern */
s32 func_001B1DD0();                     /* extern */
M2C_UNK func_004C9058();      /* extern */
extern void *D_00551AC8;
extern M2C_UNK D_005F2140;

s32 func_001B1C30(void *arg0, s32 arg1, s32 arg2) {
    s32 sp100;
    s32 temp_19;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    void *temp_16;
    void *temp_16_2;

    var_2 = 0;
    if (arg2 > 0) {
        temp_19 = arg1 * 0x50;
        temp_16 = M2C_FIELD(arg0, s32 *, 0x34) + temp_19;
        temp_4 = M2C_FIELD(temp_16, s32 *, 0x14);
        var_2 = 0;
        if (temp_4 != 4) {
            temp_3 = M2C_FIELD(temp_16, s32 *, 0x18);
            var_2 = 0;
            if (temp_3 != 0xFFFFFFFF) {
                if (temp_3 == 0) {
                    return 0;
                }
                M2C_FIELD(temp_16, s32 *, 0x18) = (s32) (temp_3 + arg2);
                if (temp_4 == 1) {
                    var_2 = 1;
                    if (func_001B1DD0(arg0, arg1) == 0) {
                        var_2 = 1;
                        if (M2C_FIELD(temp_16, s32 *, 0x2C) == 0) {
                            temp_16_2 = M2C_FIELD(arg0, s32 *, 0x34) + temp_19;
                            var_2 = 1;
                            if (M2C_FIELD(temp_16_2, s32 *, 0x14) != 4) {
                                M2C_FIELD(temp_16_2, s32 *, 0x2C) = 0;
                                if (func_001AB080() != 0) {
                                    func_004C9058(m2c_sp, &D_005F2140, arg1);
                                }
                                if (M2C_FIELD(temp_16_2, s32 *, 0x14) == 0) {
                                    M2C_FIELD(temp_16_2, s32 *, 0x14) = 2;
                                    if (D_00551AC8 != NULL) {
                                        sp100 = arg1;
                                        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *), 0xC)(0x1C, &sp100);
                                    }
                                } else {
                                    M2C_FIELD(temp_16_2, s32 *, 0x14) = 2;
                                }
                                goto block_15;
                            }
                        }
                    }
                } else {
block_15:
                    var_2 = 1;
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_2;
            }
        }
    }
    return var_2;
}
