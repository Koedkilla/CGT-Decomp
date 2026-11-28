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

M2C_UNK func_001E6F28(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_003192A0(s32, s32);                      /* extern */

s32 func_001986E0(s32 arg0) {
    s32 var_7;
    s32 var_8;
    void **var_3;
    void *temp_18;
    void *temp_4;
    void *temp_5;
    void *temp_6;

    temp_18 = func_003192A0(D_0055F9C0, arg0);
    temp_4 = func_003192A0(D_0055F9C0, arg0);
    if (temp_18 != NULL) {
        if (M2C_FIELD(temp_18, s32 *, 0) == 1) {
            var_3 = M2C_FIELD(temp_18, void ***, 0xA18);
            var_8 = 0;
loop_3:
            temp_5 = *var_3;
            if (temp_5 == NULL) {
                var_8 += 1;
                goto block_10;
            }
            temp_6 = M2C_FIELD(temp_5, void **, 0x20);
            var_7 = 0;
            if (M2C_FIELD(temp_6, s32 *, 0) == 5) {
                var_7 = ((M2C_FIELD(temp_6, s32 *, 0xEC) ^ 0xA) != 0) ? 0 : 1;
            }
            var_8 += 1;
            if (var_7 == 1) {
                func_001E6F28(temp_4, temp_5, 0, 0, 1, 1, 5);
                return 1;
            }
block_10:
            var_3 += 4;
            if (var_8 >= 0x28) {
                goto block_11;
            }
            goto loop_3;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return 0;
    }
block_11:
    return 0;
}
