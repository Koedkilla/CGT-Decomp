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

void func_002B52E0(s8 *arg0) {
    s8 *var_3;
    s8 var_5;

    *arg0 = 0;
    var_5 = 9;
    var_3 = (arg0 + 8) - 1;
loop_1:
    var_5 -= 1;
    if ((u32) var_3 >= (u32) (arg0 + 4)) {
        var_3 -= 1;
        if (*var_3 != 0) {
            *arg0 = var_5;
        } else {
            goto loop_1;
        }
    }
}
