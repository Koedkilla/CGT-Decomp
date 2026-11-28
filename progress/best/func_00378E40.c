/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s8 *func_00378DC8(s8 *);                            /* extern */

s8 *func_00378E40(s8 *arg1) {
    s8 *var_5;
    s8 temp_3;
    s8 temp_3_2;

    var_5 = arg1;
    temp_3 = *var_5;
    switch (temp_3) {                               /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        break;
    default:                                        /* switch 1 */
        var_5 += 1;
loop_4:
        temp_3_2 = *var_5;
        switch (temp_3_2) {                         /* switch 2; irregular */
        case 10:                                    /* switch 2 */
        case 13:                                    /* switch 2 */
            break;
        default:                                    /* switch 2 */
            var_5 += 1;
            goto loop_4;
        case 0:                                     /* switch 2 */
            break;
        }
        /* fallthrough */
    case 10:                                        /* switch 1 */
    case 13:                                        /* switch 1 */
        if (*var_5 != 0) {
            var_5 = func_00378DC8(var_5);
        }
        break;
    }
    return var_5;
}
