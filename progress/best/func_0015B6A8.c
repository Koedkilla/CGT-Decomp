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

void func_0015B6A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8, s32 arg_sp10, s32 arg_sp18, s32 arg_sp20, s32 arg_sp28, s32 arg_sp30) {
    *(s32 *)0xF60F2C = arg6;
    *(s32 *)0xF60F34 = arg_sp0;
    *(s32 *)0xF60F38 = arg_sp8;
    *(s32 *)0xF60F3C = arg_sp10;
    *(s32 *)0xF60F40 = arg_sp18;
    *(s32 *)0xF60F48 = arg_sp28;
    *(s32 *)0xF60F18 = arg1;
    *(s32 *)0xF60F1C = arg2;
    *(s32 *)0xF60F20 = arg3;
    *(s32 *)0xF60F24 = arg4;
    *(s32 *)0xF60F28 = arg5;
    *(s32 *)0xF60F44 = arg_sp20;
    *(s32 *)0xF60F4C = arg_sp30;
    *(s32 *)0xF60F14 = arg0;
    *(s32 *)0xF60F30 = arg7;
}
