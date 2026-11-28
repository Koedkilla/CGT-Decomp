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

M2C_UNK func_001E6F28(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_001E7460(void *, void *, M2C_UNK);     /* extern */
void *func_001F9F08(void *, M2C_UNK);               /* extern */
void *func_003192A0(s32, s32);                      /* extern */

s32 func_001984E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_3;
    s32 var_4;
    void **temp_6;
    void *temp_2;
    void *var_3;
    void *var_5;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, s32 *, 0);
        if (temp_3 == 1) {
            var_5 = NULL;
            if (arg1 != -1) {
                temp_6 = M2C_FIELD(temp_2, void ***, 0xA18);
                var_4 = 0;
                var_3 = *temp_6;
loop_7:
                if (var_3 == NULL) {
                    var_4 += 1;
                    goto block_5;
                }
                if (arg1 != M2C_FIELD(var_3, s32 *, 4)) {
                    var_4 += 1;
block_5:
                    if (var_4 < 0x28) {
                        var_3 = *((var_4 * 4) + temp_6);
                        goto loop_7;
                    }
                } else {
                    var_5 = var_3;
                }
                if (var_5 != NULL) {
                    if (arg2 == 1) {
                        goto block_19;
                    }
                    goto block_21;
                }
                goto block_22;
            }
            if (arg2 == temp_3) {
                var_5 = func_001F9F08(temp_2, 0x10);
block_19:
                func_001E7460(temp_2, var_5, 0);
                return 1;
            }
            var_5 = NULL;
block_21:
            func_001E6F28(temp_2, var_5, 0, 0, 1);
            return 1;
        }
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return 0;
    }
block_22:
    return 0;
}
