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

s32 func_00116D88(s32 arg0, s32 arg1) {
    f32 *var_3;
    s32 *var_4;

    if (arg1 == 0) {
        return 0;
    }
    var_3 = arg0 + 0x264;
    var_4 = arg0 + 0x254;
loop_3:
    if (*var_4 != arg1) {
        var_4 += 0x18;
        var_3 += 0x18;
        if ((u32) var_4 >= (u32) (arg0 + 0x29C)) {
            return 0;
        }
        goto loop_3;
    }
    if (*var_3 < 1.0f) {
        *var_3 = 1.0f;
    }
    return 1;
}
