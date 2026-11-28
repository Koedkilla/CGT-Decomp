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

M2C_UNK func_001E6B00(void *, void *, s32);         /* extern */
s32 func_002D2818(s32, s32);                        /* extern */

s32 func_001E8578(void *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_5_2;
    s32 var_2;
    s32 var_5;
    void **var_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg1, void **, 0x20);
    if ((M2C_FIELD(temp_5, s32 *, 0) == 5) && (M2C_FIELD(temp_5, s32 *, 0x560) == 4)) {
        var_5 = 0;
        var_3 = arg0 + 0xA1C;
loop_3:
        if (*var_3 != NULL) {
            var_5 += 1;
            var_3 += 4;
            if (var_5 >= 2) {

            } else {
                goto loop_3;
            }
        } else {
            *var_3 = arg1;
            temp_4 = M2C_FIELD(arg0, s32 *, 0x2C);
            if (var_5 == 0) {
                var_2 = func_002D2818(temp_4, M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0xC0));
            } else {
                var_2 = func_002D2818(temp_4, M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0xC4));
            }
            if (var_2 >= 0) {
                func_001E6B00(arg0, arg1, var_2);
            }
        }
        goto block_16;
    }
    temp_5_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0xC0);
    if (temp_5_2 != 0) {
        temp_2 = func_002D2818(M2C_FIELD(arg0, s32 *, 0x2C), temp_5_2);
        if (temp_2 >= 0) {
            func_001E6B00(arg0, arg1, temp_2);
            return 1;
        }
block_16:
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
