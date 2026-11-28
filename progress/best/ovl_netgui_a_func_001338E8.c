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

M2C_UNK func_00134930(s64);                         /* extern */
M2C_UNK func_0015B8D0();                            /* extern */
extern M2C_UNK func_00325060;

void ovl_netgui_a_func_001338E8(s32 arg0, s64 arg1) {
    M2C_UNK (*temp_2)(s64);
    s64 temp_17;

    temp_17 = (s64) (arg1 << 0x20) >> 0x20;
    M2C_FIELD(&func_00325060, s32 *, 0x24) = arg0;
    func_00134930(temp_17);
    func_0015B8D0();
    temp_2 = *(M2C_UNK (**)(s64))0xF54E94;
    if (temp_2 != NULL) {
        if (arg0 != 0) {
            temp_2(temp_17);
        } else {
            temp_2(-1);
        }
    }
}
