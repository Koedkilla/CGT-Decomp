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

s32 func_0021B648(s32, s32);                        /* extern */
s32 func_0053F518(s32, void *);                     /* extern */

s32 func_001F4720(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_18;
    s32 temp_4;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    void *temp_2;
    void *temp_3;

    var_3 = 1;
    temp_18 = !(((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 0xF) & 1) ? arg1 : 0;
    if (M2C_FIELD(arg0, f32 *, 0x180) == 0.0f) {
        var_3 = 0;
    }
    if (var_3 != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
        if (temp_2 != NULL) {
            temp_4 = *M2C_FIELD(temp_2, s32 **, 0x20);
            if (temp_4 != 0x10) {
                if (temp_4 < 0x11) {
                    var_2 = 1;
                    if (temp_4 != 0xA) {
                        goto block_13;
                    }
                } else {
                    if (temp_4 == 0x12) {
                        goto block_12;
                    }
                    goto block_13;
                }
            } else {
block_12:
                var_2 = 1;
                if (!(((u32) M2C_FIELD(temp_2, u32 *, 0x70) >> 2) & 1)) {
                    goto block_13;
                }
            }
        } else {
block_13:
            temp_16 = M2C_FIELD(arg0, s32 *, 0x970);
            if ((temp_16 == 0) || (var_3_2 = 1, var_2 = 1, (func_0021B648(temp_16, func_0053F518(temp_16, arg0)) != 1))) {
                var_3_2 = 0;
                var_2 = 1;
            }
            if ((var_3_2 != 1) || (((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 0x1B) & 1)) {
                var_2 = temp_18;
            }
        }
    } else {
        var_2 = 0;
    }
    return var_2;
}
