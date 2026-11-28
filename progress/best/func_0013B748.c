/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0013B608(s32, s32, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0013B670(s32, s32, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_F57000;

void func_0013B748(void) {
    s32 var_4;
    s32 var_5;
    s8 temp_3;

    var_5 = 0;
    var_4 = 0;
    do {
        temp_3 = *(var_4 + &D_F57000);
        var_4 += 1;
        var_5 = ((temp_3 ^ 1) == 0) ? 1 : var_5;
    } while (var_4 < 0x100);
    if (var_5 != 0) {
        func_0013B608(var_4, var_5, 1, &D_F57000);
        return;
    }
    func_0013B670(var_4, var_5, 1, &D_F57000);
}
