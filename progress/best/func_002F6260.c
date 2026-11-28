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

s32 func_00407BD0(s32, s32, s32);                   /* extern */

s32 func_002F6260(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_18;
    s32 var_2;
    u32 var_16;

    var_16 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x2A4) != 0) {
        var_2 = 0 * 4;
loop_2:
        temp_18 = M2C_FIELD((arg0 + var_2), s32 *, 0x2AC);
        if (temp_18 != 1) {
            goto block_9;
        }
        if (func_00407BD0(M2C_FIELD(arg0, s32 *, 0x2A8) + (var_16 * 0x5D0), arg1, arg2) != temp_18) {
block_9:
            var_16 += 1;
            var_2 = var_16 * 4;
            if (var_16 >= M2C_FIELD(arg0, u32 *, 0x2A4)) {
                goto block_10;
            }
            goto loop_2;
        }
        return 1;
    }
block_10:
    return 0;
}
