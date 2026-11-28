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

M2C_UNK func_0013C238(s32, s32, M2C_UNK);           /* extern */
M2C_UNK ovl_netgui_a_func_0019CDB0(s32, s32);       /* extern */

s32 func_0013C0C0(s32 arg0, s32 arg1) {
    s32 temp_4;

    func_0013C238(*(s32 *)0xF57104, arg0, 0);
    temp_4 = *(s32 *)0xF57108;
    ovl_netgui_a_func_0019CDB0(temp_4, temp_4 + arg1);
    return 0;
}
