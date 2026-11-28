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

s32 func_004CC268(s32, s32);                        /* extern */

s32 func_003D33C0(s32 *arg0, s32 arg1) {
    s32 *var_16;
    s32 temp_4;
    u32 var_17;

    var_16 = arg0;
    var_17 = 0;
loop_1:
    temp_4 = *var_16;
    if (temp_4 != 0) {
        var_17 += 1;
        if (func_004CC268(temp_4 + 0x74, arg1) == 0) {
            return *var_16;
        }
        goto block_5;
    }
    var_17 += 1;
block_5:
    var_16 += 4;
    if (var_17 >= 0x14U) {
        return 0;
    }
    goto loop_1;
}
