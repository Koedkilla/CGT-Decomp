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

s32 func_003C7B70(void *);                          /* extern */
s32 func_003C8158(void *);                          /* extern */

void *func_003C1650(void *arg0) {
    s32 var_17;
    s32 var_18;
    void *temp_16;
    void *temp_2;
    void *temp_4;
    void *var_16;
    void *var_2;

    temp_16 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_16 != NULL) {
        var_18 = 0;
        if (func_003C8158(temp_16) == 1) {
            var_18 = ((func_003C7B70(temp_16) ^ 1) != 0) ? 0 : 1;
        }
        if (var_18 == 1) {
            temp_4 = M2C_FIELD(arg0, void **, 0xC);
            if ((((u32) M2C_FIELD(temp_4, u32 *, 0x1C) >> 0x1A) & 1) == var_18) {
                var_16 = temp_4;
loop_6:
                var_17 = 0;
                if (func_003C8158(var_16) == 1) {
                    var_17 = ((func_003C7B70(var_16) ^ 1) != 0) ? 0 : 1;
                }
                var_2 = var_16;
                if (var_17 == 1) {
                    var_2 = var_16;
                    if ((((u32) M2C_FIELD(var_16, u32 *, 0x1C) >> 0x1A) & 1) == var_17) {
                        temp_2 = M2C_FIELD(var_16, void **, 0x4C);
                        if (temp_2 != NULL) {
                            var_16 = temp_2;
                            goto loop_6;
                        }
                        return var_16;
                    }
                }
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return var_2;
            }
        }
        goto block_14;
    }
block_14:
    var_2 = M2C_FIELD(arg0, void **, 0xC);
    return var_2;
}
