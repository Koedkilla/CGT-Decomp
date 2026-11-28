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
M2C_UNK func_00378EB8();                            /* extern */
s32 func_004C6520();        /* extern */
s32 func_004C76FC();                     /* extern */
extern M2C_UNK D_00606C30;

s32 func_003797C8(s8 **arg0, s32 arg1, s8 *arg2) {
    s32 var_2;
    s32 var_5;
    s32 var_6;
    s8 *temp_2;
    s8 temp_4;
    s8 temp_4_2;
    s8 var_4;

    func_00378EB8();
    if ((arg1 == 0) || ((var_2 = 0, (func_004C6520(arg0, &D_00606C30, m2c_sp) == 1)) && (var_2 = 0, (func_004C76FC(m2c_sp, arg1) == 0)))) {
        var_5 = 1;
loop_4:
        var_4 = **arg0;
        *arg0 += 1;
        if (var_4 == 0x23) {
            var_4 = **arg0;
            *arg0 += 1;
            switch (var_4) {                        /* switch 1; irregular */
            case 13:                                /* switch 1 */
                break;
            case 10:                                /* switch 1 */
                break;
            }
        }
        switch (var_4) {                            /* switch 2; irregular */
        default:                                    /* switch 2 */
            var_5 = 0;
            break;
        case 10:                                    /* switch 2 */
            /* fallthrough */
        case 32:                                    /* switch 2 */
        case 9:                                     /* switch 2 */
        case 13:                                    /* switch 2 */
            if (var_4 != 0x22) {
                goto loop_4;
            }
            break;
        }
        var_6 = 0;
        if (var_5 != 0) {
loop_22:
            temp_2 = *arg0;
            temp_4 = *temp_2;
            *arg0 = temp_2 + 1;
            if (temp_4 != 0x22) {
                *(arg2 + var_6) = temp_4;
                var_6 += 1;
                goto loop_22;
            }
        } else {
            *arg2 = var_4;
            var_6 = 1;
            temp_4_2 = **arg0;
            *arg0 += 1;
            switch (temp_4_2) {                     /* switch 3; irregular */
            case 32:                                /* switch 3 */
                break;
            default:                                /* switch 3 */
                *(arg2 + var_6) = temp_4_2;
                var_6 += 1;
                /* fallthrough */
            case 9:                                 /* switch 3 */
            case 10:                                /* switch 3 */
            case 13:                                /* switch 3 */
                switch (temp_4_2) {                 /* switch 4; irregular */
                case 32:                            /* switch 4 */
                case 9:                             /* switch 4 */
                case 10:                            /* switch 4 */
                    break;
                case 13:                            /* switch 4 */
                    break;
                }
                break;
            }
        }
        *(arg2 + var_6) = 0;
        var_2 = 1;
    }
    return var_2;
}
