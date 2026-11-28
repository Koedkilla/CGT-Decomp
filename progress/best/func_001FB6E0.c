/* machine draft (m2c), tried by autopilot */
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

f32 func_001FB6E0(void *arg0) {
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_4;
    s32 var_3;
    s8 temp_5;

    var_f1_2 = 1.0f;
    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x243);
    switch (temp_5) {                               /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        var_f1_2 = 2.5f;
        break;
    case 3:                                         /* switch 1 */
        var_f1_2 = 3.0f;
        break;
    case 2:                                         /* switch 1 */
        var_f1_2 = 1.5f;
        break;
    case 1:                                         /* switch 1 */
        var_f1_2 = 2.0f;
        break;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x784);
    if (temp_4 != 0) {
        var_3 = 2;
        if (temp_4 != 1) {

        } else {
            var_3 = 1;
        }
    } else {
        var_3 = 0;
    }
    switch (var_3) {                                /* switch 2; irregular */
    case 0:                                         /* switch 2 */
        var_f1 = 2.0f * var_f1_2;
block_23:
        return var_f1;
    case 1:                                         /* switch 2 */
        var_f1 = var_f1_2 * 1.5f;
        goto block_23;
    default:                                        /* switch 2 */
        return var_f1_2;
    }
}
