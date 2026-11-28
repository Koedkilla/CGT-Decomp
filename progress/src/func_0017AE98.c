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

M2C_UNK func_0017AED0();                            /* extern */
M2C_UNK func_0017AF80(s32);                         /* extern */
M2C_UNK func_0017B088(s32);                         /* extern */
M2C_UNK ovl_netgui_a_func_0017B1A8(s32);            /* extern */

void func_0017AE98(s32 arg0) {
    func_0017AED0();
    func_0017AF80(arg0);
    ovl_netgui_a_func_0017B1A8(arg0);
    func_0017B088(arg0);
}
