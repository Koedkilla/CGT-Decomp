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
void *func_003192A0(s32, s32);                      /* extern */

s32 func_001A7808(s32 arg0) {
    s32 var_2;
    s32 var_7;
    void **var_6;
    void *temp_18;
    void *temp_4;
    void *temp_5;

    temp_18 = func_003192A0(D_0055F9C0, arg0);
    temp_4 = func_003192A0(D_0055F9C0, arg0);
    if (temp_18 != NULL) {
        if (M2C_FIELD(temp_18, s32 *, 0) == 1) {
            var_6 = M2C_FIELD(temp_18, void ***, 0xA18);
            var_7 = 0;
loop_3:
            temp_5 = *var_6;
            var_7 += 1;
            if (temp_5 != NULL) {
                var_2 = var_7 < 0x28;
                if ((M2C_FIELD(M2C_FIELD(temp_5, void **, 0x20), s32 *, 0xEC) == 4) == 1) {
                    func_001E6F28(temp_4, temp_5, 0, 0, 1);
                    return 1;
                }
                goto block_7;
            }
            var_2 = var_7 < 0x28;
block_7:
            var_6 += 4;
            if (var_2 == 0) {
                goto block_8;
            }
            goto loop_3;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return 0;
    }
block_8:
    return 0;
}
