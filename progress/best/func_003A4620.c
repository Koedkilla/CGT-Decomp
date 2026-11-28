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

M2C_UNK func_003A4858(void *, f32);                 /* extern */
M2C_UNK func_003A6970(void *, f32);                 /* extern */
M2C_UNK func_003A71D8(void *, f32);                 /* extern */
M2C_UNK func_003B5440(f32);                         /* extern */
extern M2C_UNK D_00653240;

void func_003A4620(f32 fparg0) {
    f32 temp_f20;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    void *var_16;
    void *var_16_2;

    if (fparg0 != 0.0f) {
        M2C_FIELD(&D_00653240, s32 *, 0x34) = 0;
        temp_2 = M2C_ERROR(/* Read from unset register $f1 */) + 1;
        temp_2_2 = (temp_2 >= 3) ? 2 : temp_2;
        temp_f20 = fparg0 / (f32) temp_2;
        M2C_FIELD(&D_00653240, s32 *, 0x38) = temp_2_2;
        if (temp_2_2 > 0) {
            do {
                var_16 = M2C_FIELD(&D_00653240, void **, 0x2C);
                if (var_16 != NULL) {
                    do {
                        temp_3 = M2C_FIELD(var_16, s32 *, 0x164);
                        if (temp_3 & 0x20000) {
                            func_003A71D8(var_16, temp_f20);
                        } else if (temp_3 & 0x100) {
                            func_003A4858(var_16, temp_f20);
                        }
                        var_16 = M2C_FIELD(var_16, void **, 0x15C);
                    } while (var_16 != NULL);
                }
                func_003B5440(temp_f20);
                temp_2_3 = M2C_FIELD(&D_00653240, s32 *, 0x34) + 1;
                M2C_FIELD(&D_00653240, s32 *, 0x34) = temp_2_3;
            } while (temp_2_3 < M2C_FIELD(&D_00653240, s32 *, 0x38));
        }
        var_16_2 = M2C_FIELD(&D_00653240, void **, 0x2C);
        if (var_16_2 != NULL) {
            do {
                M2C_FIELD(var_16_2, s32 *, 0x164) = (s32) (M2C_FIELD(var_16_2, s32 *, 0x164) & 0xFFFFB7FF);
                func_003A6970(var_16_2, fparg0);
                var_16_2 = M2C_FIELD(var_16_2, void **, 0x15C);
            } while (var_16_2 != NULL);
        }
    }
}
