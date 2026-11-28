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

s32 func_0028D8F0(s64, s64);                        /* extern */

void func_005107D0(void *arg0, s32 arg1, s64 arg2) {
    s64 temp_17;
    s64 var_16;

    var_16 = arg2;
    if (func_0028D8F0(var_16, 0) < 0) {
        var_16 = 0;
    }
    temp_17 = 0xFFC0 << 0x2E;
    if (func_0028D8F0(var_16, temp_17) > 0) {
        var_16 = temp_17;
    }
    M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, s64), 0x18)(arg0, arg1, var_16);
}
