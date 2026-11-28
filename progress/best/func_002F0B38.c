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

s32 func_002F0B38(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_3;
    s32 var_2;
    void *var_16;
    void *var_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    if (arg1 == 0) {
        var_2 = temp_3 | 0x10;
    } else {
        var_2 = temp_3 & 0xFFFFFFEF;
    }
    M2C_FIELD(arg0, s32 *, 0) = var_2;
    if (arg2 != 0) {
        var_16 = M2C_FIELD(arg0, void **, 0x10);
        if (var_16 != NULL) {
            var_4 = var_16;
            do {
                func_002F0B38(var_4, arg1, 1);
                var_16 = M2C_FIELD(var_16, void **, 0x14);
                var_4 = var_16;
            } while (var_16 != NULL);
        }
    }
    return ((temp_3 >> 4) ^ 1) & 1;
}
