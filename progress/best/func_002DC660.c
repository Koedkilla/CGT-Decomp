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

void *func_002DC660(void *arg0) {
    s32 var_2;
    u32 var_6;
    void *temp_3;

    var_6 = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 1;
    var_2 = 0 * 4;
    do {
        temp_3 = arg0 + var_2;
        var_6 += 1;
        M2C_FIELD(temp_3, f32 *, 8) = 1.0f;
        M2C_FIELD(temp_3, f32 *, 0x18) = 1.0f;
        M2C_FIELD(temp_3, f32 *, 0x28) = 1.0f;
        var_2 = var_6 * 4;
    } while (var_6 < 4U);
    return arg0;
}
