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

s32 func_0033BC68(void *arg0, s8 *arg1, s32 arg2) {
    s32 var_7;
    s32 var_7_2;
    s32 var_9;
    s8 *var_5;
    void *var_8;

    var_5 = arg1;
    var_9 = 0;
    var_7 = M2C_FIELD(arg0, s32 *, 0) - 1;
    var_8 = M2C_FIELD(arg0, void **, 4);
    if (var_7 != -1) {
loop_1:
        if (((s32) M2C_FIELD(var_8, s32 *, 0x4C) >> 8) & 1) {
            if (arg2 >= var_9) {
                var_9 += 1;
                M2C_FIELD(var_5, s8 *, 0) = (s8) ((s32) ((var_8 - M2C_FIELD(arg0, void **, 4)) * 0xBA2E8BA3) >> 4);
                M2C_FIELD(var_5, f32 *, 8) = (f32) M2C_FIELD(var_8, f32 *, 0x2C);
                M2C_FIELD(var_5, f32 *, 4) = (f32) M2C_FIELD(var_8, f32 *, 0);
                M2C_FIELD(var_5, s32 *, 0xC) = (s32) M2C_FIELD(var_8, s32 *, 0x4C);
                var_5 += 0x10;
                goto block_7;
            }
            return var_9;
        }
block_7:
        var_7 -= 1;
        var_8 += 0xB0;
        if (var_7 == -1) {
            goto block_8;
        }
        goto loop_1;
    }
block_8:
    var_7_2 = arg2 - var_9;
    if (var_9 < arg2) {
        do {
            var_7_2 -= 1;
            *var_5 = 0xFF;
            var_5 += 0x10;
        } while (var_7_2 != 0);
    }
    return var_9;
}
