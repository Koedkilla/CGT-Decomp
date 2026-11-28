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

void *func_001F9D08(void *);                        /* extern */
s32 func_00242DB0(void *, s32, M2C_UNK);            /* extern */
void *func_003192A0(s32, s32);                      /* extern */
s32 func_0053F4F0(void *);                          /* extern */

s32 func_001A2768(s32 arg0, s32 arg1) {
    s32 temp_16;
    void *temp_2;
    void *temp_2_2;
    void *var_4;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_16 = M2C_FIELD(temp_2, s32 *, 0);
        if (temp_16 != 1) {
            if (temp_16 < 2) {
                if (temp_16 != 0) {
                    return 0;
                }
                var_4 = NULL;
                if (temp_16 < func_0053F4F0(temp_2)) {
                    var_4 = *M2C_FIELD(temp_2, void ***, 0x7DC);
                }
                if (var_4 != NULL) {
                    goto block_15;
                }
                goto block_16;
            }
            if (temp_16 != 6) {
                return 0;
            }
            var_4 = temp_2;
            goto block_14;
        }
        temp_2_2 = func_001F9D08(temp_2);
        var_4 = temp_2_2;
        if (temp_2_2 != NULL) {
block_14:
block_15:
            return func_00242DB0(var_4, arg1, 0);
        }
        goto block_16;
    }
block_16:
    return 0;
}
