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

M2C_UNK func_004D5560(M2C_UNK);                     /* extern */
s32 func_004D5680(s32);                             /* extern */
s32 func_004D5690(s32);                             /* extern */
M2C_UNK func_004D6148(M2C_UNK);                     /* extern */
s32 func_004D8120(M2C_UNK, void *, s32, s32, s32, s32); /* extern */
s32 func_004D8160(M2C_UNK, void *, s32, s32, s32, s32); /* extern */

s32 func_004F8020(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_2;
    s32 var_2_2;

    M2C_FIELD(arg2, s32 *, 0x10) = arg1;
    func_004D5560(0);
loop_2:
    if (arg0 != 0) {
        var_2 = func_004D8160(0x80000014, arg2, arg3, arg4, arg5, arg6);
    } else {
        var_2 = func_004D8120(0x80000014, arg2, arg3, arg4, arg5, arg6);
    }
    if (var_2 == 0) {
        func_004D6148(0x3E8);
        goto loop_2;
    }
    do {
        if (arg0 != 0) {
            var_2_2 = func_004D5690(var_2);
        } else {
            var_2_2 = func_004D5680(var_2);
        }
    } while (var_2_2 >= 0);
    return 0;
}
