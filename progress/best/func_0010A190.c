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

extern M2C_UNK D_0054EEC0;

s32 func_0010A190(u32 arg1, s32 arg2) {
    s32 var_4;

    if (arg1 >= (u32) *((arg2 * 4) + &D_0054EEC0)) {
        var_4 = 1;
    } else if (arg1 >= (u32) *(((arg2 + 1) * 4) + &D_0054EEC0)) {
        var_4 = 2;
    } else {
        var_4 = (arg1 < (u32) *(((arg2 + 2) * 4) + &D_0054EEC0)) ? 0 : 3;
    }
    return var_4;
}
