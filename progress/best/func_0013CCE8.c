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

M2C_UNK func_00172830();                            /* extern */
M2C_UNK func_00172AF8();                            /* extern */
M2C_UNK func_00193B38();                            /* extern */
M2C_UNK func_00193BA8();                            /* extern */
M2C_UNK func_00194B60();                            /* extern */
M2C_UNK ovl_netgui_a_func_00193A80();               /* extern */
M2C_UNK ovl_netgui_a_func_001A5620(s32);            /* extern */

void func_0013CCE8(void) {
    ovl_netgui_a_func_001A5620(*(s32 *)0xF57660);
    func_00194B60();
    ovl_netgui_a_func_00193A80();
    func_00172AF8();
    func_00172830();
    func_00193B38();
    func_00193BA8();
}
