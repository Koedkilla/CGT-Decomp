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

M2C_UNK func_002D95F8(s32, void *, M2C_UNK);        /* extern */
s32 func_0040F680(void *);                          /* extern */
s32 func_0040F690(void *, void *);                  /* extern */

void func_002D4970(void *arg1, s32 arg2) {
    f32 *var_22;
    s32 temp_3;
    s32 var_18;
    s32 var_19;
    s32 var_20;
    s32 var_21;
    s32 var_3;
    s32 var_4;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        var_18 = arg2;
        var_22 = arg2 + 0xC;
        var_19 = var_18;
        var_21 = var_18;
        var_20 = var_19;
        var_3 = M2C_FIELD(var_16, s32 *, 0x10);
loop_2:
        if (((var_3 == 0) || (var_3 == 3)) && ((temp_3 = M2C_FIELD(var_16, s32 *, 0x14), (((temp_3 >> 1) & 1) != 0)) || ((temp_3 >> 3) & 1))) {
            var_4 = var_19;
            if (func_0040F690(arg1, var_16) != 1) {
                if (func_0040F680(var_16) != 1) {
                    var_4 = var_18;
                    if (((s32) M2C_FIELD(var_16, s32 *, 0x14) >> 3) & 1) {
                        goto block_12;
                    }
                    func_002D95F8(var_21, var_16, 0);
                } else {
                    func_002D95F8(var_20, var_16, 0x18);
                }
            } else {
block_12:
                func_002D95F8(var_4, var_16, 0x11);
            }
            var_21 += 0x10;
            var_18 += 0x10;
            var_20 += 0x10;
            *var_22 = -1.0f;
            var_19 += 0x10;
            var_22 += 0x10;
        }
        var_16 = M2C_FIELD(var_16, void **, 0xF0);
        if (var_16 != NULL) {
            var_3 = M2C_FIELD(var_16, s32 *, 0x10);
            goto loop_2;
        }
    }
}
