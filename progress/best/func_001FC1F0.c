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

s32 func_001FC1F0(void *arg0) {
    s32 temp_3;
    s32 var_6;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x970);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
        var_6 = 0;
        if ((temp_3 == 6) || (temp_3 == 9)) {
            var_6 = 1;
        }
        return var_6 ^ 1;
    }
    return 0;
}
