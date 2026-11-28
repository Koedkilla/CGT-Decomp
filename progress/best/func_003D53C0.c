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

void func_003D53C0(void *arg0) {
    s32 *var_3;
    u32 var_5;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    var_5 = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    var_3 = arg0 + 0x20;
    do {
        *var_3 = 0;
        var_5 += 1;
        var_3 += 8;
    } while (var_5 < 4U);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = 100.0f;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, f32 *, 0x48) = 100.0f;
}
