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

void *func_00317658(s32, s32, M2C_UNK);             /* extern */

s32 func_001B1E60(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 var_16;
    s32 var_17;
    s32 var_2;
    void *var_2_2;

    var_16 = 0;
    var_17 = 0;
    temp_4 = D_0055F9C0;
    do {
        var_2_2 = func_00317658(temp_4, var_16 & 0xFF, 1);
        if (var_2_2 != NULL) {
            do {
                var_2_2 = M2C_FIELD(var_2_2, void **, 0x14);
                var_17 += 1;
            } while (var_2_2 != NULL);
        }
        var_16 += 1;
    } while (var_16 < 3);
    temp_3 = M2C_FIELD(arg0, s32 *, 0x48);
    temp_5 = (0x10 - var_17) - temp_3;
    if ((temp_3 != 0) || (var_2 = 0, (temp_5 >= 0))) {
        var_2 = temp_5;
    }
    return var_2;
}
