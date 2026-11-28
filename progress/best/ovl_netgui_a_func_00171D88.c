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

s32 ovl_netgui_a_func_00171D88(void *arg0) {
    s32 temp_4;
    s32 var_2;

    if (M2C_FIELD(arg0, u16 *, 0) == 0x11) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x14);
        var_2 = 0;
        if (temp_4 < 4) {
            var_2 = temp_4 >= 0;
        }
        return var_2;
    }
    return 0;
}
