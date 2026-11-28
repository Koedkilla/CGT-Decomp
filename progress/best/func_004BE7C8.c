/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_004BE750(s32 *, s32);                  /* extern */

void func_004BE7C8(s32 *arg0) {
    s32 *var_16;
    s32 var_18;
    s32 var_5;

    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x42C) != 0) {
        var_16 = arg0;
        var_5 = M2C_FIELD(var_16, s32 *, 0);
loop_2:
        var_16 += 4;
        var_18 += 1;
        func_004BE750(arg0, var_5);
        if (var_18 != M2C_FIELD(arg0, s32 *, 0x42C)) {
            var_5 = *var_16;
            goto loop_2;
        }
    }
}
