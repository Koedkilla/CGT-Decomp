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

M2C_UNK func_002D0DB0(void *);                      /* extern */

void func_003BD210(void *arg0) {
    s32 var_16;
    void *var_17;

    var_16 = M2C_FIELD(arg0, s32 *, 0x4B8) - 1;
    if (var_16 >= 0) {
        var_17 = (var_16 * 4) + 0x320 + arg0;
        do {
            var_16 -= 1;
            func_002D0DB0(var_17);
            var_17 -= 4;
        } while (var_16 >= 0);
    }
    M2C_FIELD(arg0, s32 *, 0x4B8) = 0;
}
