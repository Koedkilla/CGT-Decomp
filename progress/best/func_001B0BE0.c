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

M2C_UNK func_0019C8DC(s32, M2C_UNK, s32);           /* extern */
s32 func_001AEBE8();                                /* extern */
M2C_UNK func_001AEC38();                            /* extern */
extern M2C_UNK func_0033C240;

s32 ovl_netgui_a_func_001B0BE0(s32 arg0, s32 arg1) {
    s32 temp_18;
    s32 temp_19;

    temp_19 = M2C_FIELD(&func_0033C240, s32 *, 0x18);
    temp_18 = func_001AEBE8();
    M2C_FIELD(&func_0033C240, s32 *, 0x1C) = arg1;
    M2C_FIELD(&func_0033C240, s32 *, 0x18) = arg0;
    func_0019C8DC(arg0, 0, arg1 * 0x10);
    if (temp_18 != 0) {
        func_001AEC38();
    }
    return temp_19;
}
