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

M2C_UNK func_0012D0B8(s32, s32, s32, s32);          /* extern */
s32 func_0013C418(s32);                             /* extern */

void func_0013CE20(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_19;
    s32 var_20;
    s32 var_21;
    s32 var_22;

    var_22 = 0;
    var_21 = 0;
    var_20 = 0;
    var_19 = 0;
    if (arg0 != 0) {
        var_19 = func_0013C418(arg0 + 1);
    }
    if (arg1 != 0) {
        var_20 = func_0013C418(arg1 + 1);
    }
    if (arg2 != 0) {
        var_21 = func_0013C418(arg2 + 1);
    }
    if (arg3 != 0) {
        var_22 = func_0013C418(arg3 + 1);
    }
    func_0012D0B8(var_19, var_20, var_21, var_22);
}
