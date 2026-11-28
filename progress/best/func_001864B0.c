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

extern s32 D_00552450;

void func_001864B0(void *arg0) {
    s32 var_5;
    void *var_3;

    var_5 = 9;
    var_3 = arg0;
    do {
        M2C_FIELD(var_3, s32 *, 0x1C) = 0;
        var_5 -= 1;
        var_3 += 0x2C;
    } while (var_5 != -1);
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    D_00552450 = 0;
}
