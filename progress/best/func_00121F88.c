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

s32 func_001A5980(s32);                             /* extern */
s32 func_001A59A0(M2C_UNK, M2C_UNK, s32);           /* extern */

s32 ovl_netgui_a_func_00121F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;

    if ((arg3 == 0) || (*(s32 *)0xF47AC0 = arg0, *(s32 *)0xF40004 = arg1, *(s32 *)0xF40008 = arg2, *(s32 *)0xF4000C = 0, temp_2 = func_001A59A0(0xF40000, 1, arg1), (temp_2 == 0))) {
        return -1;
    }
    if (arg3 == 1) {
        do {

        } while (func_001A5980(temp_2) >= 0);
    }
    return 0;
}
