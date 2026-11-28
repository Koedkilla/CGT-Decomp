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

s32 func_0028D308(s32, s32);                        /* extern */
s32 func_0028D360(s32, s64);                        /* extern */
s32 func_0028D3C8(s32, s32);                        /* extern */
f32 func_0028DB60(s32);                             /* extern */
s32 func_0028DE50(f32);                             /* extern */
s32 func_004CB030();                                /* extern */

void func_0051D6D8(f32 *arg0, s32 arg1, f32 fparg0) {
    f32 *var_19;
    s32 temp_16;
    s32 temp_17;
    s32 temp_18;
    s32 var_20;

    if (arg1 > 0) {
        var_19 = arg0;
        var_20 = arg1;
        do {
            var_20 -= 1;
            temp_17 = func_004CB030();
            temp_18 = func_0028DE50(*var_19);
            temp_16 = func_0028DE50(fparg0 * 3.0f);
            *var_19 = func_0028DB60(func_0028D308(temp_18, func_0028D3C8(temp_16, func_0028D360(func_0028DE50((f32) temp_17 * 4.656613e-10f), 0xFF80 << 0x2E))));
            var_19 += 4;
        } while (var_20 != 0);
    }
}
