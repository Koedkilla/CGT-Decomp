/* machine draft (m2c), tried by autopilot */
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

void *func_001165E8(M2C_UNK);                       /* extern */

void *func_001166A0(void) {
    s32 temp_2_2;
    void *temp_2;
    void *var_2;

    temp_2 = func_001165E8(0);
    var_2 = NULL;
    if (temp_2 != NULL) {
        var_2 = NULL;
        if (M2C_FIELD(temp_2, s32 *, 0) == 0x745865) {
            temp_2_2 = M2C_FIELD(temp_2, s32 *, 8) + 0x10;
            var_2 = temp_2 + temp_2_2;
            if (M2C_FIELD(temp_2, s32 *, 4) == temp_2_2) {
                var_2 = NULL;
            }
        }
    }
    return var_2;
}
