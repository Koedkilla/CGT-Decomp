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

void *func_0014E360(s32, void *);                   /* extern */

void *func_0014ED48(void *arg0, void *arg1) {
    s32 var_16;
    void *temp_2;
    void *var_5;

    var_16 = 0;
    var_5 = arg1 + 8;
    if (M2C_FIELD(arg1, s32 *, 4) > 0) {
        do {
            temp_2 = func_0014E360(M2C_FIELD(arg0, s32 *, 4) + (var_16 * 0x650), var_5);
            var_16 = (var_16 + 1) & 0xFFFF;
            var_5 = temp_2;
        } while (var_16 < M2C_FIELD(arg1, s32 *, 4));
    }
    return var_5;
}
