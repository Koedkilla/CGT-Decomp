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

s32 func_00409108(s32 *, void *, void *, s32 *);    /* extern */
M2C_UNK func_0054D598(M2C_UNK *);                   /* extern */
extern M2C_UNK D_007A35B0;
extern s32 D_007A3BD0;

s32 func_00409320(s32 *arg0, void *arg1, void *arg2) {
    M2C_UNK *var_16;
    s32 *var_17_2;
    s32 *var_7;
    s32 var_16_2;
    s32 var_17;
    s32 var_20;
    void *temp_19;
    void *var_5;

    if (*arg0 >= 2) {
        if (D_007A3BD0 == 0) {
            var_17 = 1;
            var_16 = &D_007A35B0;
            do {
                var_17 -= 1;
                func_0054D598(var_16);
                var_16 += 0x310;
            } while (var_17 != -1);
            D_007A3BD0 = 1;
        }
        var_5 = arg1;
        var_20 = 0;
        var_16_2 = 0;
        if ((*arg0 - 1) > 0) {
            var_17_2 = arg0 + 0x10;
loop_7:
            temp_19 = (var_20 * 0x310) + &D_007A35B0;
            var_16_2 += 1;
            if (func_00409108(arg0, var_5, temp_19, var_17_2) >= 3) {
                var_5 = temp_19;
                var_20 ^= 1;
                var_17_2 += 0x10;
                if (var_16_2 >= (*arg0 - 1)) {
                    goto block_9;
                }
                goto loop_7;
            }
            return 0;
        }
block_9:
        var_7 = arg0 + ((var_16_2 * 0x10) + 0x10);
        goto block_12;
    }
    var_5 = arg1;
    var_7 = arg0 + 0x10;
block_12:
    return func_00409108(arg0, var_5, arg2, var_7);
}
