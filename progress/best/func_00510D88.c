/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_00510D88(s32 arg0, s32 arg1) {
    s32 var_2;
    s32 var_6;
    void *temp_4;

    var_6 = 0;
    if (arg1 > 0) {
loop_2:
        temp_4 = (var_6 * 6) + arg0;
        if (M2C_FIELD(temp_4, u8 *, 0) != 1) {
            var_6 += 1;
            goto block_9;
        }
        var_6 += 1;
        if ((M2C_FIELD(temp_4, u8 *, 1) == 0x10) && ((u16) M2C_FIELD(temp_4, u16 *, 2) < 0x1F41U)) {
            var_2 = var_6 < arg1;
            if ((u16) M2C_FIELD(temp_4, u16 *, 4) >= 0x1F40U) {
                return 1;
            }
            goto block_10;
        }
block_9:
        var_2 = var_6 < arg1;
block_10:
        if (var_2 == 0) {
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return 0;
        }
        goto loop_2;
    }
    return 0;
}
