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

M2C_UNK func_003C3F40(s8);                          /* extern */

s32 func_003C1250(void *arg0, s32 arg1) {
    s32 var_16;
    s8 temp_5;
    u32 temp_2;
    u32 var_2;

    temp_5 = arg1 & 0xFF;
    var_16 = 0;
    if (temp_5 != 0) {
        temp_2 = M2C_FIELD(arg0, u32 *, 0x3C);
        if (temp_5 != 1) {
            var_2 = temp_2 >> 0xA;
        } else {
            var_2 = temp_2 >> 9;
        }
    } else {
        var_2 = (u32) M2C_FIELD(arg0, u32 *, 0x3C) >> 8;
    }
    if ((var_2 & 1) && ((u8) M2C_FIELD(arg0, u32 *, 0x3C) != temp_5)) {
        M2C_FIELD(arg0, u32 *, 0x3C) = temp_5;
        var_16 = 1;
    }
    if ((((u32) M2C_FIELD(arg0, u32 *, 0x1C) >> 3) & 1) == 1) {
        func_003C3F40(temp_5);
    }
    return var_16;
}
