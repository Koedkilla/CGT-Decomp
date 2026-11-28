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

s32 func_004C6038(s32);                             /* extern */
extern s32 *D_0055EE58;

void func_002D9560(s32 *arg0) {
    s32 *var_16;

    D_0055EE58 = arg0;
    if (arg0 != NULL) {
        var_16 = arg0;
        if (*var_16 != 0) {
            do {
                M2C_FIELD(var_16, s32 *, 4) = func_004C6038(M2C_FIELD(var_16, s32 *, 0));
                var_16 += 8;
            } while (*var_16 != 0);
        }
    }
}
