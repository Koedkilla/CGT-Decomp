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

s32 func_004DF418(s32, M2C_UNK, s32, s64);          /* extern */
extern M2C_UNK D_0055C9D0;

s64 func_00299690(void *arg0) {
    s32 var_6;
    s64 var_3;
    u64 var_16;

    var_6 = M2C_FIELD(arg0, s64 *, 8) - M2C_FIELD(&D_0055C9D0, s64 *, 8);
    var_3 = M2C_FIELD(arg0, s64 *, 0) - M2C_FIELD(&D_0055C9D0, s64 *, 0);
    if (var_6 < 0) {
        var_3 -= 1;
        var_6 += 0xF4240;
    }
    var_16 = 0;
    if ((var_3 >= 0) && ((var_3 != 0) || (var_6 > 0))) {
        if (((((0x863 << 0x10) | 0x7BD0) << 0x10) | 0x5AF6) >= var_3) {
            var_16 = func_004DF418((var_3 * 0xF4240) + var_6 + 0x270F, 0x2710, var_6, M2C_FIELD(&D_0055C9D0, s64 *, 0)) + 1;
        } else if (((((0x0147AE14 << 0x10) | 0x7AE1) << 0x10) | 0x47AE) >= var_3) {
            var_16 = (var_3 * 0x64) + func_004DF418(var_6 + 0x270F, 0x2710, var_6, M2C_FIELD(&D_0055C9D0, s64 *, 0)) + 1;
        } else {
            var_16 = -1U >> 1;
        }
    }
    return (s64) (((var_16 > 0x7FFFFFFFU) ? 0x7FFFFFFFU : var_16) << 0x20) >> 0x20;
}
