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
s32 func_00115AC0();                  /* extern */
s32 func_001DEB90();                          /* extern */
s32 func_001F79E8();                          /* extern */
s32 func_001F8648();                          /* extern */
extern void *D_00551AC8;

s32 func_00114A78(void *arg0, void *arg1, s32 arg2) {
    s32 sp8;
    s32 *var_3;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x4C);
    var_2 = 0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0xDC)(arg1 + M2C_FIELD(temp_3, s16 *, 0xD8)) != 1) {
        var_2_2 = 1;
        if (M2C_FIELD(arg1, f32 *, 0x180) == 0.0f) {
            var_2_2 = 0;
        }
        var_2 = 0;
        if (var_2_2 != 0) {
            var_2 = 0;
            if (func_001DEB90(arg1) == 0) {
                if (func_001F79E8(arg1) != 0) {
                    if (M2C_FIELD(arg1, s32 *, 0x248) & 0x200) {
                        return 0;
                    }
                    var_3 = arg0 + 0x254;
loop_13:
                    var_3 += 0x18;
                    if (*var_3 != arg1) {
                        if ((u32) var_3 >= (u32) (arg0 + 0x29C)) {
                            var_2_3 = 0;
                        } else {
                            goto loop_13;
                        }
                    } else {
                        var_2_3 = 1;
                    }
                    var_2 = 0;
                    if (var_2_3 == 0) {
                        if (arg2 != 0) {
                            if (M2C_FIELD(arg0, s32 *, 0) == 1) {
                                if ((func_001F8648(arg0) == 0) || (var_2 = 0, (func_00115AC0(arg0, arg1) != 0))) {
                                    goto block_21;
                                }
                            } else {
                                goto block_22;
                            }
                        } else {
block_21:
block_22:
                            if ((D_00551AC8 == NULL) || (sp8 = 1, M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, M2C_UNK, void *, s32, s32), 0xC)(0x37, m2c_sp, 1, D_00551AC8, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4)), var_2 = 0, (sp8 != 0))) {
                                var_2 = 1;
                            }
                        }
                    }
                    /* Duplicate return node #25. Try simplifying control flow for better match */
                    return var_2;
                }
                return 0;
            }
        }
        /* Duplicate return node #25. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
