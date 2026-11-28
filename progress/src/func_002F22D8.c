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

s32 func_002F22D8(void *arg0) {
    s32 var_6;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xB4);
    var_6 = 0;
    if ((temp_5 == NULL) || ((M2C_FIELD(temp_5, s32 *, 0xC) ^ 2) == 0) || ((M2C_FIELD(arg0, s32 *, 0xB8) & 0x3F) == 0xE) || (M2C_FIELD(temp_5, s32 *, 0x10) != 0)) {
        var_6 = 1;
    }
    return var_6;
}
