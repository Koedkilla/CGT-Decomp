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

s32 func_001F9E58(void *, s32, s32);                /* extern */
s32 func_002D25F0(s32, s32, s32);                   /* extern */
M2C_UNK func_002D26F8(s32, s32, M2C_UNK);           /* extern */
s32 func_002D2818(s32, s32);                        /* extern */
void *func_003192A0(s32, s32);                      /* extern */

s32 func_001989E0(s32 arg0, s32 arg1) {
    s32 temp_18;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 var_16;
    s32 var_6;
    void *temp_2;
    void *temp_2_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_18 = M2C_FIELD(temp_2, s32 *, 0);
        if (temp_18 == 1) {
            temp_2_2 = func_002D2818(M2C_FIELD(temp_2, s32 *, 0x2C), arg1);
            if (temp_2_2 != -1) {
                temp_2_3 = M2C_FIELD(temp_2, void **, 0x970);
                var_6 = 0;
                if (temp_2_3 != NULL) {
                    temp_2_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2_3, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
                    if (temp_2_4 != 6) {
                        var_6 = ((temp_2_4 ^ 9) == 0) ? 0 : temp_18;
                    }
                }
                if (var_6 != 1) {
                    var_16 = func_002D25F0(M2C_FIELD(temp_2, s32 *, 0x2C), temp_2_2, var_6);
                    func_002D26F8(M2C_FIELD(temp_2, s32 *, 0x2C), temp_2_2, 0);
                } else {
                    var_16 = func_001F9E58(temp_2, temp_2_2, var_6);
                }
                return var_16;
            }
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
