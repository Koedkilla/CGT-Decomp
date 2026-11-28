/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 ovl_netgui_a_func_001A5CD8(s32, s32, s32);      /* extern */

s32 func_001A3808(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;
    s32 temp_2_2;

    *(s32 *)0xF7EA00 = 0;
    temp_2 = ovl_netgui_a_func_001A5CD8(arg1, arg2, arg3);
    if (temp_2 == -1) {
        temp_2_2 = *(s32 *)0xF7EA00;
        if (temp_2_2 != 0) {
            *arg0 = temp_2_2;
        }
    }
    return temp_2;
}
