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

s32 func_003914A0(s32);                             /* extern */
M2C_UNK func_003915D8(s32, M2C_UNK);                /* extern */

s32 func_00391100(void *arg0) {
    s32 temp_17;
    s32 temp_4;
    s32 var_2;
    u16 temp_3;
    u32 temp_5;
    u32 var_16;
    u32 var_16_2;
    u32 var_16_3;
    u32 var_6;
    u32 var_6_2;

    temp_5 = M2C_FIELD(arg0, u32 *, 4);
    var_16 = 0;
    if (temp_5 != 0) {
loop_1:
        var_6 = 0;
loop_2:
        var_6 += 1;
        if (M2C_FIELD(((var_16 * 0x30) + M2C_FIELD(arg0, s32 *, 0) + (var_6 * 2)), u16 *, 0x18) != var_16) {
            if (var_6 >= 5U) {
                var_16 += 1;
                if (var_16 >= temp_5) {
                    goto block_5;
                }
                goto loop_1;
            }
            goto loop_2;
        }
        goto block_9;
    }
block_5:
    var_16_2 = 0;
    if (M2C_FIELD(arg0, u32 *, 4) != 0) {
loop_6:
        var_6_2 = 0;
loop_7:
        temp_3 = M2C_FIELD(((var_16_2 * 0x30) + M2C_FIELD(arg0, s32 *, 0) + (var_6_2 * 2)), u16 *, 0x18);
        var_6_2 += 1;
        if (temp_3 != 0xFFFF) {
            var_2 = var_6_2 < 5U;
            if ((u32) M2C_FIELD(arg0, u32 *, 4) < temp_3) {
block_9:
                return 0;
            }
            goto block_11;
        }
        var_2 = var_6_2 < 5U;
block_11:
        if (var_2 == 0) {
            var_16_2 += 1;
            if (var_16_2 >= (u32) M2C_FIELD(arg0, u32 *, 4)) {
                goto block_14;
            }
            goto loop_6;
        }
        goto loop_7;
    }
block_14:
    var_16_3 = 0;
    if (M2C_FIELD(arg0, u32 *, 4) != 0) {
        do {
            temp_17 = var_16_3 * 0x30;
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (func_003914A0(M2C_FIELD(arg0, s32 *, 0) + temp_17) == 0) {
                func_003915D8(temp_4 + temp_17, 1);
            } else {
                func_003915D8(temp_4 + temp_17, 0);
            }
            var_16_3 += 1;
        } while (var_16_3 < (u32) M2C_FIELD(arg0, u32 *, 4));
    }
    return 1;
}
