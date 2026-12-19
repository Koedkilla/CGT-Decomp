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

extern M2C_UNK D_006625B0;

void func_003E8CE8(void *arg0, s32 arg1) {
    s64 var_2;
    s64 var_3;

    M2C_FIELD(arg0, s32 *, 0xDC) = arg1;
    if (arg1 == 1) {
        var_2 = (M2C_FIELD(&D_006625B0, s64 *, 0x170) & ~7) | 6;
        var_3 = (M2C_FIELD(&D_006625B0, s64 *, 0x2E0) & ~7) | 6;
    } else {
        var_2 = M2C_FIELD(&D_006625B0, s64 *, 0x170) & ~7;
        var_3 = M2C_FIELD(&D_006625B0, s64 *, 0x2E0) & ~7;
    }
    M2C_FIELD(&D_006625B0, s64 *, 0x170) = var_2;
    M2C_FIELD(&D_006625B0, s64 *, 0x2E0) = var_3;
}
