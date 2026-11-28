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

M2C_UNK func_00126100();                            /* extern */
M2C_UNK func_0012DEB0();                            /* extern */
M2C_UNK func_001344C8();                            /* extern */
M2C_UNK func_0013B748();                            /* extern */
M2C_UNK func_00165768();                            /* extern */
M2C_UNK ovl_netgui_a_func_00136FE0();               /* extern */

void func_0012A638(void) {
    func_001344C8();
    func_0012DEB0();
    ovl_netgui_a_func_00136FE0();
    func_00165768();
    func_00126100();
    func_0013B748();
}
