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

s32 func_00228E70(void *, M2C_UNK, void *);         /* extern */

s32 func_001C9350(void *arg0) {
    s32 temp_4_2;
    s32 var_2;
    void *temp_2;
    void *temp_4;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x720);
    if ((M2C_FIELD(temp_6, s32 *, 0) != 0) || (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_6, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) != 6) || (var_2 = 1, (func_00228E70(temp_6, 6, temp_6) != 0))) {
        temp_4 = M2C_FIELD(arg0, void **, 0x720);
        var_2 = 0;
        if (M2C_FIELD(temp_4, s32 *, 0) == 1) {
            temp_2 = M2C_FIELD(temp_4, void **, 0x970);
            if (temp_2 == NULL) {
                return 0;
            }
            temp_4_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
            if ((temp_4_2 == 0) || (var_2 = 0, (temp_4_2 == 6))) {
                var_2 = 1;
            }
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_2;
        }
    }
    return var_2;
}
