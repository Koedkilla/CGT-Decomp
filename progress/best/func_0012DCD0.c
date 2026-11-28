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

M2C_UNK func_0016CE78(s32);                         /* extern */
extern s32 D_F54630;

void func_0012DCD0(void) {
    s32 *var_16;
    s32 temp_2;
    s32 var_17;

    var_17 = 1;
    var_16 = &D_F54630;
    do {
        temp_2 = *var_16;
        var_17 -= 1;
        var_16 += 4;
        if (temp_2 != 0) {
            func_0016CE78(temp_2);
        }
    } while (var_17 >= 0);
}
