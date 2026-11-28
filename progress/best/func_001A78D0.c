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

M2C_UNK func_001E6F28(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_00242C08(s32);                             /* extern */
void *func_003192A0(s32, s32);                      /* extern */

s32 func_001A78D0(s32 arg0) {
    s32 *var_16;
    s32 temp_4;
    s32 var_17;
    s32 var_2;
    void *temp_18;
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        if (M2C_FIELD(temp_2, s32 *, 0) == 1) {
            var_17 = 0;
            var_16 = M2C_FIELD(temp_2, s32 **, 0xA18);
            temp_18 = func_003192A0(D_0055F9C0, arg0);
loop_3:
            temp_4 = *var_16;
            var_17 += 1;
            if (temp_4 != 0) {
                var_2 = var_17 < 0x28;
                if (func_00242C08(temp_4) == 1) {
                    func_001E6F28(temp_18, *var_16, 0, 0, 1);
                    return 1;
                }
                goto block_7;
            }
            var_2 = var_17 < 0x28;
block_7:
            var_16 += 4;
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
