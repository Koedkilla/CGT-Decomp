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

f32 func_003999C8(s32 arg0) {
    f32 var_f1;
    s32 var_5;
    void *temp_2;

    var_f1 = 0.0f;
    var_5 = 0;
    do {
        temp_2 = arg0 + (var_5 * 4);
        var_5 += 1;
        var_f1 += M2C_FIELD(M2C_FIELD(temp_2, void **, 0x3C0), f32 *, 0xC4);
    } while (var_5 < 4);
    return var_f1 * 0.25f;
}
