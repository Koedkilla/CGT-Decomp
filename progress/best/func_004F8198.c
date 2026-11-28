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

M2C_UNK func_004D6148(M2C_UNK);                     /* extern */
s32 func_004D8BC0(s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_004F8198(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0) {
loop_3:
    if (func_004D8BC0(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0) != 0) {
        func_004D6148(0x3E8);
        goto loop_3;
    }
}
