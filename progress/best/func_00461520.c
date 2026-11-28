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

void func_00461520(u8 *arg0, s32 arg1, void *arg2) {
    s32 var_5;
    u8 *var_4;
    void *var_7;

    var_4 = arg0;
    var_5 = arg1;
    var_7 = arg2;
    if (var_5 > 0) {
        do {
            var_5 -= 1;
            *var_4 ^= M2C_FIELD(var_7, u8 *, 0);
            var_4 += 1;
            var_7 = (M2C_FIELD(var_7, s8 *, 1) == 0) ? arg2 : (var_7 + 1);
        } while (var_5 != 0);
    }
}
