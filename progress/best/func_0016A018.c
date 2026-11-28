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

M2C_UNK func_00169E80(s32, s32);                    /* extern */

void func_0016A018(s32 arg0, s32 *arg1, u32 arg2) {
    s32 *var_16;
    s32 temp_5;
    u32 var_17;

    var_17 = 0;
    if (arg2 != 0) {
        var_16 = arg1;
        do {
            temp_5 = *var_16;
            var_17 += 1;
            var_16 += 4;
            func_00169E80(arg0, temp_5);
        } while (var_17 < arg2);
    }
}
