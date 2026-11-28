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

void func_0010E518(void *arg0) {
    s32 var_7;
    u32 var_6;
    u8 temp_3;
    void *temp_5;

    var_6 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x68) != 0) {
        var_7 = 0;
        do {
            temp_5 = var_7 + M2C_FIELD(arg0, s32 *, 0x78);
            if (M2C_FIELD((temp_5 + ((M2C_FIELD(arg0, u8 *, 0x52) & 0x7F) * 0x30)), u16 *, 4) == 0) {
                temp_3 = M2C_FIELD(temp_5, u8 *, 0x18C);
                if (!(temp_3 & 0x10)) {
                    M2C_FIELD(temp_5, u8 *, 0x18C) = (u8) (temp_3 & 0xFB);
                }
            }
            var_6 += 1;
            var_7 += 0x198;
        } while (var_6 < (u32) M2C_FIELD(arg0, u32 *, 0x68));
    }
}
