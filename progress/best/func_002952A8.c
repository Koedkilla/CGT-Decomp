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

s32 func_002950A0(s32, s32, s32);                   /* extern */

s32 func_002952A8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_17;
    u32 temp_5;
    void *var_16;

    var_16 = arg0;
    var_17 = arg1 - 1;
    if (arg1 != 0) {
loop_2:
        temp_5 = M2C_FIELD(var_16, u32 *, 4);
        if ((temp_5 >> 8) != arg2) {
            var_17 -= 1;
            goto block_7;
        }
        var_17 -= 1;
        if (func_002950A0(M2C_FIELD(var_16, s32 *, 0), temp_5 & 0xFF, arg3 + M2C_FIELD(var_16, s32 *, 8)) == 0) {
            return 0;
        }
block_7:
        var_16 += 0xC;
        if (var_17 == 0xFFFFFFFF) {
            goto block_8;
        }
        goto loop_2;
    }
block_8:
    return 1;
}
