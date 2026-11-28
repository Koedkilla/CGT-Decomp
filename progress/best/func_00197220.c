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

s32 func_00193A70();                                /* extern */
M2C_UNK func_00196938(s32);                         /* extern */
M2C_UNK func_00196AC0();                            /* extern */
M2C_UNK func_00196AD0(s32);                         /* extern */
M2C_UNK func_00196CA8();                            /* extern */
M2C_UNK func_00196CB8(s32);                         /* extern */
M2C_UNK func_00196F90();                            /* extern */
M2C_UNK ovl_netgui_a_func_00196E28();               /* extern */

s32 func_00197220(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_18;
    s32 temp_2;
    s32 var_20;

    temp_18 = arg2 & 1;
    if (temp_18 != 0) {
        var_20 = arg1;
        func_00196938(arg1);
    } else {
        var_20 = arg0;
        func_00196938(arg0);
    }
    func_00196F90();
    func_00196AC0();
    ovl_netgui_a_func_00196E28();
    func_00196CA8();
    if ((temp_18 & (func_00193A70() == 0)) || ((temp_2 = func_00193A70() & 1, (temp_18 == 0)) && (temp_2 != 0))) {
        func_00196AD0(arg0);
        func_00196CB8(arg0);
    } else {
        func_00196AD0(arg1);
        func_00196CB8(arg1);
    }
    return var_20;
}
