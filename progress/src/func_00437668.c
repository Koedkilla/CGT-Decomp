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

M2C_UNK *func_00437550();                           /* extern */
extern M2C_UNK D_0060FE10;

M2C_UNK *func_00437668(void) {
    M2C_UNK *var_2;

    var_2 = func_00437550();
    if (var_2 == NULL) {
        var_2 = &D_0060FE10;
    }
    return var_2;
}
