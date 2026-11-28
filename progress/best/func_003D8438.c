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

s32 func_004C76FC(s32, s32);                        /* extern */

s32 func_003D8438(void **arg0, s32 arg1) {
    s32 var_17;
    void **var_16;
    void *temp_2;

    var_16 = arg0;
    var_17 = 0;
loop_1:
    temp_2 = *var_16;
    if (temp_2 == NULL) {
        var_17 += 1;
        goto block_8;
    }
    if (func_004C76FC(M2C_FIELD(temp_2, s32 *, 4), arg1) != 0) {
        var_17 += 1;
block_8:
        var_16 += 4;
        if (var_17 >= 0x14) {
            return -1;
        }
        goto loop_1;
    }
    return var_17;
}
