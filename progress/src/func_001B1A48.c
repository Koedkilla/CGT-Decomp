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

void func_001B1A48(void *arg0, s32 arg1, f32 fparg0) {
    f32 var_f0;
    f32 var_f12;
    void *temp_3;

    var_f12 = fparg0;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x34) + (arg1 * 0x50);
    if (temp_3 != NULL) {
        var_f0 = 0.0f;
        if ((var_f12 < 0.0f) || (var_f0 = 1.0f, (var_f12 > 1.0f))) {
            var_f12 = var_f0;
        }
        M2C_FIELD(temp_3, f32 *, 0x40) = var_f12;
    }
}
