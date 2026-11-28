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

s32 func_0011DF60(M2C_UNK *, s8, s32);              /* extern */
s32 ovl_netgui_a_func_0011F078(s32, M2C_UNK);       /* extern */

void func_001078A8(s32 *arg0, s8 arg1) {
    M2C_UNK sp10;

    *arg0 = ovl_netgui_a_func_0011F078(func_0011DF60(&sp10, arg1, 0), 0);
}
