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

s32 func_0010D6A8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_9;
    u32 var_8;
    void *temp_7;

    var_8 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x68) != 0) {
        var_9 = 0;
loop_2:
        temp_7 = var_9 + M2C_FIELD(arg0, s32 *, 0x78);
        if (arg1 != M2C_FIELD((temp_7 + ((M2C_FIELD(arg0, u8 *, 0x52) & 0x7F) * 0x30)), u16 *, 4)) {
            var_8 += 1;
            var_9 += 0x198;
            if (var_8 >= (u32) M2C_FIELD(arg0, u32 *, 0x68)) {
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return 1;
            }
            goto loop_2;
        }
        M2C_FIELD(temp_7, u8 *, 0x18C) = (u8) (M2C_FIELD(temp_7, u8 *, 0x18C) & ~(arg2 & 0xFF));
        return 0;
    }
    return 1;
}
