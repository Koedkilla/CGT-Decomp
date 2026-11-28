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

M2C_UNK func_0044D990(M2C_UNK, s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_0044E128(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s8 *arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8, s32 arg_sp10, s32 arg_sp18, s32 arg_sp20, s32 arg_sp28, s32 arg_sp30, s32 arg_sp38) {
    M2C_UNK var_4;

    var_4 = 2;
    if (arg5 != NULL) {
        var_4 = (*arg5 != 0) ? 1 : 2;
    }
    func_0044D990(var_4, arg0, arg1, 0, 0, arg7, arg2, arg3, arg4, arg5, arg6, 0, 0, arg_sp0, arg_sp8, arg_sp10, arg_sp18, arg_sp20, arg_sp28, arg_sp30, arg_sp38);
}
