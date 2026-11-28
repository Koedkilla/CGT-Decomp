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

s32 func_001FC9D8(void *);                          /* extern */
s32 func_002D25F0(s32, s32);                        /* extern */
M2C_UNK func_002D26F8(s32, s32, M2C_UNK);           /* extern */
s32 func_002D2818(s32, s32);                        /* extern */

s32 func_001E8678(void *arg0, void *arg1) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_5_2;
    s32 var_16;
    s32 var_5;
    void *temp_2_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg1, void **, 0x20);
    temp_18 = M2C_FIELD(arg0, s32 *, 0x2C);
    if ((M2C_FIELD(temp_5, s32 *, 0) == 5) && (M2C_FIELD(temp_5, s32 *, 0x560) == 4)) {
        temp_2 = func_001FC9D8(arg1);
        if (temp_2 >= 0) {
            temp_2_2 = M2C_FIELD(arg1, void **, 0x20);
            if (temp_2 == 0) {
                var_5 = M2C_FIELD(temp_2_2, s32 *, 0xC0);
            } else {
                var_5 = M2C_FIELD(temp_2_2, s32 *, 0xC4);
            }
            var_16 = func_002D2818(temp_18, var_5);
            if (var_16 >= 0) {
                if (func_002D25F0(temp_18, var_16) != M2C_FIELD(M2C_FIELD(arg1, void **, 0x2C), s32 *, 0xB4)) {
                    return 0;
                }
                goto block_12;
            }
            goto block_13;
        }
        goto block_13;
    }
    temp_5_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0xC0);
    if (temp_5_2 != 0) {
        var_16 = func_002D2818(temp_18, temp_5_2);
        if (var_16 >= 0) {
            if (func_002D25F0(temp_18, var_16) == M2C_FIELD(M2C_FIELD(arg1, void **, 0x2C), s32 *, 0xB4)) {
block_12:
                func_002D26F8(temp_18, var_16, 0);
                return 1;
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return 0;
        }
block_13:
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
