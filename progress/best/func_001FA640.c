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

s32 func_0053F4F0(void *, void *);                  /* extern */

s32 func_001FA640(void *arg0) {
    s32 *var_3;
    s32 var_16;
    s32 var_4;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x970);
    if (temp_4 != NULL) {
        var_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_4, void **, 0x20), void **, 0x78), u8 *, 0x40) - 1;
        if (var_4 >= 0) {
            var_3 = (var_4 * 4) + M2C_FIELD(temp_4, s32 *, 0x7D8);
loop_3:
            var_16 = var_4;
            if (arg0 != *var_3) {
                var_4 -= 1;
                var_3 -= 4;
                if (var_4 < 0) {
                    goto block_5;
                }
                goto loop_3;
            }
        } else {
block_5:
            var_16 = -1;
        }
        if (var_16 >= 0) {
            if (var_16 < func_0053F4F0(temp_4, arg0)) {
                return M2C_FIELD(temp_4, s32 *, 0x7DC) + (var_16 * 0x28);
            }
            goto block_10;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
block_10:
    return 0;
}
