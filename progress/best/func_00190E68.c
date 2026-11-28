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

M2C_UNK func_001913F0();                            /* extern */
M2C_UNK func_00191498(s32, M2C_UNK);                /* extern */
M2C_UNK ovl_netgui_a_func_00191400(s32, M2C_UNK);   /* extern */
M2C_UNK ovl_netgui_a_func_00191480(s32);            /* extern */
M2C_UNK ovl_netgui_a_func_001914C0(s32, s32);       /* extern */

void func_00190E68(s32 arg0, s32 arg1) {
    func_001913F0();
    func_00191498(arg0, 0);
    ovl_netgui_a_func_00191480(arg0);
    ovl_netgui_a_func_00191400(arg0, 0xE);
    ovl_netgui_a_func_001914C0(arg0, arg1);
}
