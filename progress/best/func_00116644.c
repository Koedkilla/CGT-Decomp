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

void *func_001165E8();                              /* extern */

void *func_00116644(s32 *arg1) {
    void *temp_2;
    void *var_2;

    temp_2 = func_001165E8();
    var_2 = NULL;
    if (temp_2 != NULL) {
        var_2 = temp_2;
        if (M2C_FIELD(temp_2, s32 *, 0) == 0x745865) {
            var_2 = temp_2 + 0x10;
            if (arg1 != NULL) {
                *arg1 = M2C_FIELD(temp_2, s32 *, 8);
                var_2 = temp_2 + 0x10;
            }
        }
    }
    return var_2;
}
