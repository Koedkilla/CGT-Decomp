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

f32 func_0028DB60(s32);                             /* extern */
s32 func_0028DE50(f32);                             /* extern */
s32 func_00291F68(s32);                             /* extern */

f32 func_004B6650(void *arg0) {
    f32 var_f0;

    var_f0 = 1.0f - func_0028DB60(func_00291F68(func_0028DE50(1.0f - M2C_FIELD(arg0, f32 *, 0x24))));
    if (var_f0 < 0.0f) {
        return 0.0f;
    }
    if (var_f0 > 1.0f) {
        var_f0 = 1.0f;
    }
    return var_f0;
}
