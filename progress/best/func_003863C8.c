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

s32 func_003863C8(void *arg1, u32 arg2, s32 arg3, s64 *arg4) {
    s32 temp_7;
    s32 var_10;
    s64 var_2;
    u32 var_9;
    void *temp_4;

    temp_7 = arg3 & 0xFFFF;
    var_10 = 0;
    if (arg2 != 0) {
        if (M2C_FIELD(arg1, u16 *, 0) != temp_7) {
            var_9 = 1;
loop_6:
            if (var_9 < arg2) {
                temp_4 = (var_9 * 0x28) + arg1;
                if (M2C_FIELD(temp_4, u16 *, 0) != temp_7) {
                    var_9 += 1;
                    goto loop_6;
                }
                if (M2C_FIELD(temp_4, s32 *, 0x18) != 0) {
                    var_2 = M2C_FIELD(temp_4, s64 *, 0x20);
                    goto block_12;
                }
            }
        } else if (M2C_FIELD(arg1, s32 *, 0x18) != 0) {
            var_2 = M2C_FIELD(arg1, s64 *, 0x20);
block_12:
            var_10 = 1;
            *arg4 = var_2;
        }
    }
    return var_10;
}
