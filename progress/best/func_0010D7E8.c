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

s32 func_0019CC64(s32, s32);                        /* extern */

s32 func_0010D7E8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_19;
    s32 var_17;
    u32 var_18;
    u8 temp_3;
    void *temp_4;

    var_18 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x68) != 0) {
        temp_19 = (M2C_FIELD(arg0, u8 *, 0x52) & 0x7F) * 0x30;
        var_17 = 0;
loop_2:
        if (func_0019CC64(arg1, M2C_FIELD(arg0, s32 *, 0x78) + var_17 + temp_19 + 8) != 0) {
            goto block_9;
        }
        temp_4 = var_17 + M2C_FIELD(arg0, s32 *, 0x78);
        temp_3 = M2C_FIELD(temp_4, u8 *, 0x18C);
        if (temp_3 & 0x34) {
block_9:
            var_18 += 1;
            var_17 += 0x198;
            if (var_18 >= M2C_FIELD(arg0, u32 *, 0x68)) {
                goto block_10;
            }
            goto loop_2;
        }
        M2C_FIELD(temp_4, u8 *, 0x18C) = (u8) (temp_3 & ~(arg2 & 0xFF));
        return 0;
    }
block_10:
    return 1;
}
