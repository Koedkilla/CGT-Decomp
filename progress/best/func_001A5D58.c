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

void *func_003192A0(s32, s32);                      /* extern */

s32 func_001A5D58(s32 arg0, s32 arg1) {
    s32 var_2;
    void *temp_2;
    void *temp_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        var_2 = 0;
        if (M2C_FIELD(temp_2, s32 *, 0) == 1) {
            temp_3 = M2C_FIELD(temp_2, void **, 0x970);
            if (temp_3 != NULL) {
                if (arg1 != -1) {
                    var_2 = 1;
                    if (M2C_FIELD(temp_3, s32 *, 4) != arg1) {
                        goto block_8;
                    }
                    /* Duplicate return node #9. Try simplifying control flow for better match */
                    return var_2;
                }
                return 1;
            }
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
block_8:
    var_2 = 0;
    return var_2;
}
