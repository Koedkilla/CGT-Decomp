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

s32 func_002D98D0(s32);                             /* extern */

s32 func_002D2818(void *arg0, s32 arg1) {
    s32 var_16;

    if (M2C_FIELD(arg0, s32 *, 0x1E8) != 0) {
        var_16 = 0;
        if (M2C_FIELD(arg0, s16 *, 0x1D4) > 0) {
loop_3:
            if (func_002D98D0(M2C_FIELD(arg0, s32 *, 0x1E8) + (var_16 * 0x10)) != arg1) {
                var_16 += 1;
                if (var_16 < M2C_FIELD(arg0, s16 *, 0x1D4)) {
                    goto loop_3;
                }
                goto block_10;
            }
            return var_16;
        }
    }
block_10:
    return -1;
}
