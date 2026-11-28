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

M2C_UNK func_003C14B8(s32, void *, void *);         /* extern */
s32 func_003CB5E8(s32, void *, s32, s32 *);         /* extern */

void *func_003CB848(s32 arg0, void *arg1, s32 *arg2) {
    s32 temp_2;
    s32 var_4;
    u32 temp_3;
    void *temp_5;
    void *temp_5_2;
    void *var_16;
    void *var_2;
    void *var_6;

    if (arg1 != NULL) {
        var_6 = arg1;
        var_16 = var_6;
        if (M2C_FIELD(var_6, s32 *, 4) == 3) {
loop_3:
            temp_5 = M2C_FIELD(var_6, void **, 8);
            if (M2C_FIELD(temp_5, u8 *, 0x3C) != 1) {
                var_6 = func_003CB5E8(arg0, temp_5, M2C_FIELD(var_6, s32 *, 0), arg2);
            } else {
                var_6 = NULL;
            }
            if ((var_6 != NULL) && (M2C_FIELD(var_6, s32 *, 4) == 3)) {
                goto loop_3;
            }
            var_16 = var_6;
        }
        if (var_16 != NULL) {
            var_2 = var_16;
            if (M2C_FIELD(var_16, s32 *, 4) == 1) {
loop_12:
                temp_5_2 = M2C_FIELD(var_6, void **, 8);
                if (M2C_FIELD(temp_5_2, u8 *, 0x3C) != 1) {
                    temp_3 = M2C_FIELD(temp_5_2, u32 *, 0x1C);
                    var_4 = 0;
                    if (temp_3 & 0x8000) {
                        var_4 = ((temp_3 >> 0x15) & 1) ? 1 : 0;
                    }
                    if (var_4 == 0) {
                        goto block_16;
                    }
                    func_003C14B8(arg0 + 0x24, temp_5_2, var_6);
                    *arg2 = 1;
                    goto block_20;
                }
block_16:
                temp_2 = func_003CB5E8(arg0, temp_5_2, M2C_FIELD(var_6, s32 *, 0), arg2);
                var_6 = (void *) (((temp_2 ^ (s32) var_16) != 0) ? temp_2 : 0);
                var_2 = var_16;
                if (var_6 != NULL) {
                    if (M2C_FIELD(var_6, s32 *, 4) != 1) {
                        goto block_18;
                    }
                    goto loop_12;
                }
                /* Duplicate return node #21. Try simplifying control flow for better match */
                return var_2;
            }
            /* Duplicate return node #21. Try simplifying control flow for better match */
            return var_2;
        }
block_18:
        return var_16;
    }
block_20:
    var_2 = NULL;
    return var_2;
}
