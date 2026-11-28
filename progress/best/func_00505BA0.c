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

s32 func_00534C88(s32, s32);                        /* extern */

void func_00505BA0(void *arg0, s32 arg2) {
    s32 var_3;

    if (M2C_FIELD(arg0, u8 *, 0x1BC) & 0x20) {
        var_3 = (((M2C_FIELD(arg0, s32 *, 0x10C) & 0x300) ^ 0x300) == 0) ? 0 : 1;
    } else {
        var_3 = (M2C_FIELD(arg0, s32 *, 0x10C) & 0x800) ? 0 : 1;
    }
    if (var_3 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1B0) = func_00534C88(M2C_FIELD(arg0, s32 *, 0x1B0), arg2 & 0xFFFF);
    }
}
