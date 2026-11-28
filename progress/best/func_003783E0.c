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
s32 func_004C76FC();                      /* extern */
extern s32 D_005627A8;
extern u8 D_00606B10;
extern u8 D_00606B18;

s32 func_003783E0(s32 arg0) {
    s16 var_18;
    s16 var_18_2;
    s32 temp_16;
    s32 temp_17;
    s32 var_20;
    s8 *var_16;
    s8 var_3;
    u8 *var_4;
    u8 temp_3;
    u8 var_5;

    var_16 = arg0 + 7;
    var_18 = 0;
    if (D_005627A8 != 0) {
        if (M2C_FIELD(var_16, s8 *, 1) == 0) {
            return D_005627A8;
        }
loop_33:
        temp_3 = (u8) *var_16;
        switch (*var_16) {                          /* switch 2; irregular */
        case 0x5C:                                  /* switch 2 */
        case 0x2F:                                  /* switch 2 */
            var_16 += 1;
            /* fallthrough */
        default:                                    /* switch 2 */
            var_3 = *var_16;
            var_4 = m2c_sp;
            var_5 = (u8) *var_16;
loop_11:
            switch (var_3) {                        /* switch 1; irregular */
            case 0x0:                               /* switch 1 */
            case 0x2F:                              /* switch 1 */
                break;
            default:                                /* switch 1 */
                *var_4 = var_5;
                var_16 += 1;
                var_4 += 1;
                var_5 = *var_16;
                var_3 = (s8) *var_16;
                goto loop_11;
            case 0x5C:                              /* switch 1 */
                break;
            }
            *var_4 = 0;
            if (*var_16 == 0) {
                if (func_004C76FC(m2c_sp, &D_00606B10) != 0) {
                    if (func_004C76FC(m2c_sp, &D_00606B18) != 0) {
                        var_18_2 = M2C_FIELD(((var_18 << 5) + D_005627A8), s16 *, 0x1A);
                        if (var_18_2 != -1) {
loop_20:
                            temp_16 = var_18_2 << 5;
                            if (func_004C76FC(D_005627A8 + temp_16, m2c_sp) != 0) {
                                var_18_2 = M2C_FIELD((temp_16 + D_005627A8), s16 *, 0x1C);
                                if (var_18_2 == -1) {
                                case 0x0:           /* switch 2 */
                                    /* Duplicate return node #35. Try simplifying control flow for better match */
                                    return 0;
                                }
                                goto loop_20;
                            }
                            return D_005627A8 + temp_16;
                        }
                        /* Duplicate return node #35. Try simplifying control flow for better match */
                        return 0;
                    }
                    return D_005627A8 + (M2C_FIELD(((var_18 << 5) + D_005627A8), s16 *, 0x18) << 5);
                }
                return D_005627A8 + (var_18 << 5);
            }
            if (func_004C76FC(m2c_sp, &D_00606B10) != 0) {
                if (func_004C76FC(m2c_sp, &D_00606B18) == 0) {
                    var_18 = M2C_FIELD(((var_18 << 5) + D_005627A8), s16 *, 0x18);
                    goto loop_33;
                }
                var_20 = 0;
                var_18 = M2C_FIELD(((var_18 << 5) + D_005627A8), s16 *, 0x1A);
loop_29:
                if (var_18 != -1) {
                    temp_17 = var_18 << 5;
                    if (func_004C76FC(D_005627A8 + temp_17, m2c_sp) == 0) {
                        var_20 = 1;
                    } else {
                        var_18 = M2C_FIELD((temp_17 + D_005627A8), s16 *, 0x1C);
                        goto loop_29;
                    }
                }
                if (var_20 == 1) {
                    goto loop_33;
                }
                /* Duplicate return node #35. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_33;
        }
    } else {
        return 0;
    }
}
