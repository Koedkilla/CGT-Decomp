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

M2C_UNK func_00126158(s32);                         /* extern */
M2C_UNK func_0015E1A8();                            /* extern */
M2C_UNK func_0015F518();                            /* extern */
M2C_UNK func_0015FA98();                            /* extern */
M2C_UNK func_0015FBF0();                            /* extern */
M2C_UNK func_001609A0();                            /* extern */
M2C_UNK ovl_netgui_a_func_0013C430();               /* extern */

void ovl_netgui_a_func_0013C728(void) {
    ovl_netgui_a_func_0013C430();
    func_00126158(*(s32 *)0xF57668);
    func_0015F518();
    func_0015FA98();
    if (*(s32 *)0xF57668 & 1) {
        func_0015E1A8();
    }
    func_0015FBF0();
    func_001609A0();
}
