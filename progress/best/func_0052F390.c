/* machine draft (m2c), tried by autopilot */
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

s32 func_0028D360(s64, s32);                        /* extern */
s32 func_0028D3C8(s32, s64);                        /* extern */
s32 func_0028D8F0(s32, s32);                        /* extern */
f32 func_0028DB60(s32);                             /* extern */
s32 func_0028DE50(f32);                             /* extern */
extern s64 D_00621C10;

void func_0052F390(f32 *arg0, s32 arg1, f32 fparg0) {
    f32 *temp_20;
    f32 temp_f0;
    f32 temp_f1;
    f32 var_f12;
    s32 temp_16;
    s32 temp_2;
    s32 var_17;
    void *var_16;

    if (*arg0 < fparg0) {
        *arg0 = fparg0;
    }
    temp_20 = (arg0 + (arg1 * 4)) - 4;
    temp_16 = func_0028DE50(*temp_20);
    temp_2 = func_0028D360(D_00621C10, func_0028DE50(fparg0));
    if (func_0028D8F0(temp_16, temp_2) <= 0) {

    } else {
        *temp_20 = func_0028DB60(temp_2);
    }
    if ((arg1 - 1) > 1) {
        var_16 = arg0 + 4;
        var_17 = arg1 - 2;
        do {
            var_f12 = M2C_FIELD(var_16, f32 *, 0);
            temp_f0 = M2C_FIELD(var_16, f32 *, -4) + fparg0;
            if (var_f12 < temp_f0) {
                M2C_FIELD(var_16, f32 *, 0) = temp_f0;
                var_f12 = temp_f0;
            }
            temp_f1 = M2C_FIELD(var_16, f32 *, 4);
            if (!((temp_f1 - fparg0) < var_f12)) {
                var_17 -= 1;
            } else {
                var_17 -= 1;
                M2C_FIELD(var_16, f32 *, 0) = func_0028DB60(func_0028D3C8(func_0028DE50((var_f12 + temp_f1) - fparg0), 0xFF80 << 0x2E));
            }
            var_16 += 4;
        } while (var_17 != 0);
    }
}
