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

void func_001F9EC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 *var_3;
    s32 var_7;
    void *var_4;

    var_3 = arg0 + 0xDF8;
    if (arg2 != 0) {
        var_7 = 5;
        var_4 = arg0 + 0xE18;
        do {
            if (*var_3 == arg1) {
                M2C_FIELD(var_4, s32 *, -4) = arg2;
                M2C_FIELD(var_4, s8 *, 0) = 0;
            }
            var_4 += 8;
            var_7 -= 1;
            var_3 += 4;
        } while (var_7 >= 0);
    }
}
