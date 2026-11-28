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

s32 func_002D4B48(void *);                          /* extern */
s32 func_002D4BA0(void *);                          /* extern */
M2C_UNK func_002D4BF0(void *, s32);                 /* extern */
M2C_UNK func_002D4BF8(void *, s32);                 /* extern */
f32 func_002F2298(void *);                          /* extern */
extern s32 D_0055EE10;

void func_002D4E00(void *arg0, s32 arg1) {
    s16 var_17;
    s16 var_19;
    s32 *temp_17;
    s32 *temp_17_2;
    s32 temp_18;
    s32 temp_3;
    s32 var_4;

    if (M2C_FIELD(arg0, s32 *, 0x20C) != 0) {
        if (arg1 != 1) {
            goto block_20;
        }
        var_4 = 0;
        if (M2C_FIELD(arg0, s32 *, 8) & 0x100000) {
            var_4 = (D_0055EE10 == 0) ? 0 : arg1;
        }
        if (var_4 == 0) {
block_20:
            if (((M2C_FIELD(arg0, s32 *, 8) >> 0x15) & 1) == 1) {
                M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & 0xFFDFFFFF);
                M2C_FIELD(arg0, s32 *, 0x204) = (s32) M2C_FIELD(arg0, s32 *, 0x208);
                M2C_FIELD(arg0, s32 *, 0x214) = (s32) M2C_FIELD(arg0, s32 *, 0x218);
                M2C_FIELD(arg0, f32 *, 0x230) = (f32) M2C_FIELD(arg0, f32 *, 0x16C);
                M2C_FIELD(arg0, s16 *, 0x1E4) = 0;
            }
        } else {
            var_19 = 1;
            if (fabsf(M2C_FIELD(arg0, f32 *, 0x230) - M2C_FIELD(arg0, f32 *, 0x16C)) > 0.001f) {
                var_17 = 1;
loop_11:
                if (M2C_FIELD(arg0, f32 *, 0x16C) < (M2C_FIELD((arg0 + (var_17 * 4)), f32 *, 0x224) * func_002F2298(arg0))) {
                    var_19 = var_17;
                }
                var_17 += 1;
                if ((var_17 < 3) && (M2C_FIELD((arg0 + (var_17 * 4)), s32 *, 0x208) != 0)) {
                    goto loop_11;
                }
                temp_18 = var_19 * 4;
                temp_17 = arg0 + 0x208 + temp_18;
                temp_3 = *temp_17;
                if ((temp_3 != 0) && (M2C_FIELD(arg0, s32 *, 0x204) != temp_3)) {
                    func_002D4BF0(arg0, func_002D4B48(arg0));
                    temp_17_2 = arg0 + 0x218 + temp_18;
                    M2C_FIELD(arg0, s32 *, 0x204) = (s32) *temp_17;
                    if (*temp_17_2 != 0) {
                        func_002D4BF8(arg0, func_002D4BA0(arg0));
                        M2C_FIELD(arg0, s32 *, 0x214) = (s32) *temp_17_2;
                    }
                    M2C_FIELD(arg0, s16 *, 0x1E4) = var_19;
                    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x200000);
                    M2C_FIELD(arg0, f32 *, 0x230) = (f32) M2C_FIELD(arg0, f32 *, 0x16C);
                }
            }
        }
    }
}
