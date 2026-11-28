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

s32 func_0040F680(void *);                          /* extern */

s32 func_002D4AC0(void *arg0, void *arg1) {
    s32 temp_3;
    s32 var_17;
    void *var_16;

    var_16 = arg1;
    var_17 = 0;
    if (var_16 != NULL) {
        do {
            temp_3 = M2C_FIELD(var_16, s32 *, 0x10);
            if (((temp_3 == 0) || (temp_3 == 3)) && (func_0040F680(var_16) == 1)) {
                var_17 += 1;
                M2C_FIELD(arg0, s32 *, 0x238) = (s32) (M2C_FIELD(arg0, s32 *, 0x238) | 1);
            }
            var_16 = M2C_FIELD(var_16, void **, 0xF0);
        } while (var_16 != NULL);
    }
    return var_17;
}
