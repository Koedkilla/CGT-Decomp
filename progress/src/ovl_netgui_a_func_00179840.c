/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00190E68(s32, M2C_UNK);                /* extern */
M2C_UNK func_001914E0(s32, M2C_UNK, M2C_UNK);       /* extern */

void ovl_netgui_a_func_00179840(s32 arg0) {
    func_00190E68(arg0 + 0xB10, 1);
    func_001914E0(arg0 + 0xB20, 0xC0, 0);
}
