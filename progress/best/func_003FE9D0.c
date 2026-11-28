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

void *func_003FE900(s32 *, s32);                    /* extern */

void func_003FE9D0(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 var_16;

    *arg1 = *arg0;
    *arg2 = 0;
    var_16 = 0;
    if (*arg0 > 0) {
        do {
            if (M2C_FIELD(func_003FE900(arg0, var_16), s32 *, 0x14) & 0x8000) {
                *arg2 += 1;
            }
            var_16 += 1;
        } while (var_16 < *arg0);
    }
}
