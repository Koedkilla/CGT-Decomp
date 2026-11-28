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

s32 func_003587C0(void *arg0) {
    u32 temp_7;
    u32 var_5;
    u8 temp_3;
    void *temp_6;

    var_5 = M2C_FIELD(arg0, u32 *, 4);
    temp_7 = var_5;
    if (var_5 < (u32) (var_5 + 0x40)) {
loop_1:
        temp_6 = (var_5 << 5) + M2C_FIELD(arg0, s32 *, 0);
        temp_3 = M2C_FIELD(temp_6, u8 *, 0x11);
        if ((temp_3 >> 2) & 1) {
            var_5 += 1;
            if (var_5 >= (u32) (temp_7 + 0x40)) {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return 0xFF;
            }
            goto loop_1;
        }
        M2C_FIELD(temp_6, u8 *, 0x11) = (u8) (temp_3 | 4);
        return var_5 & 0xFF;
    }
    return 0xFF;
}
