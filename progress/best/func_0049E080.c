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

M2C_UNK func_004CC4F8(s8 *);                        /* extern */

void func_0049E080(s8 *arg0) {
    s8 *var_5;

    var_5 = arg0;
    if (*arg0 != 0) {
        do {
            if (*var_5 == 0x20) {
                *var_5 = 0x5F;
            }
            var_5 += 1;
        } while (*var_5 != 0);
    }
    func_004CC4F8(var_5);
}
