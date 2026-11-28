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

s8 func_003D0410(void *arg0, s8 arg1, s32 arg2) {
    s32 var_2_2;
    s8 temp_20;
    s8 var_16;
    s8 var_16_2;
    s8 var_16_3;
    s8 var_2;
    void *temp_2;
    void *temp_3;

    var_16 = arg1;
    temp_20 = var_16;
    if (var_16 >= M2C_FIELD(arg0, s8 *, 0x7F)) {
        var_16 = (u8) M2C_FIELD(arg0, s8 *, 0x7F) - 1;
    }
    var_16_2 = (var_16 <= -2) ? -1 : var_16;
loop_12:
    if ((var_16_2 == -1) || (temp_3 = M2C_FIELD(arg0, void **, 0x20), (M2C_FIELD(temp_3, s32 (**)(void *, s8), 0xFC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF8), var_16_2) != 0))) {
        temp_2 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(arg0, s8 *, 0x7C) = var_16_2;
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2, s16 *, 0x10));
    } else {
        var_2 = var_16_2 - 1;
        if (arg2 == 0) {
            var_2 = var_16_2 + 1;
        }
        var_16_3 = var_2;
        if ((var_16_3 != M2C_FIELD(arg0, s8 *, 0x7F)) || (var_16_3 = 0, ((((u32) M2C_FIELD(arg0, u32 *, 0x80) >> 0x16) & 1) != 0))) {
            var_2_2 = var_16_3 ^ temp_20;
            if (var_16_3 == -1) {
                if (((u32) M2C_FIELD(arg0, u32 *, 0x80) >> 0x16) & 1) {
                    var_16_3 = (u8) M2C_FIELD(arg0, s8 *, 0x7F) - 1;
                    var_2_2 = var_16_3 ^ temp_20;
                    goto block_11;
                }
            } else {
block_11:
                var_16_2 = (var_2_2 == 0) ? -1 : var_16_3;
                goto loop_12;
            }
        }
    }
    return M2C_FIELD(arg0, s8 *, 0x7C);
}
