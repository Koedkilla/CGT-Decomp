/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_0010D638(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0010D6A8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0010E518(void *, s32);                 /* extern */
M2C_UNK func_0010E718(void *, s32);                 /* extern */

void func_0010D2B8(void *arg0, s32 arg1) {
    s32 temp_5;
    u8 var_2;

    temp_5 = arg1 & 0xFF;
    if (temp_5 == 0) {
        var_2 = (M2C_FIELD(arg0, u8 *, 0x52) | 1) & 0x7F;
    } else {
        var_2 = M2C_FIELD(arg0, u8 *, 0x52) ^ 0x81;
    }
    M2C_FIELD(arg0, u8 *, 0x52) = var_2;
    func_0010E518(arg0, temp_5);
    func_0010E718(arg0, M2C_FIELD(arg0, s32 *, 0x54));
    if (M2C_FIELD(arg0, u8 *, 0x52) & 1) {
        func_0010D638(arg0, 2, 2);
        func_0010D638(arg0, 3, 2);
        return;
    }
    func_0010D6A8(arg0, 2, 2);
    func_0010D6A8(arg0, 3, 2);
}
