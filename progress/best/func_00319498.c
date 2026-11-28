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

void *func_00317600(s32, s32, s32);                 /* extern */
void *func_00317658(s32, s32);                      /* extern */

void *func_00319498(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *var_2_2;
    s32 temp_17;
    s32 temp_18;
    void *var_2;
    void *var_3;
    void *var_3_2;

    temp_17 = arg2 & 0xFF;
    temp_18 = arg3 & 0xFF;
    var_3_2 = func_00317658(temp_17, temp_18);
    if (var_3_2 != NULL) {
        var_2_2 = M2C_FIELD(var_3_2, s32 **, 0x2C);
loop_2:
        if ((*var_2_2 & arg4) || (var_2 = var_3_2, (M2C_FIELD(var_3_2, s32 *, 0x28) != arg1))) {
            var_3_2 = M2C_FIELD(var_3_2, void **, 0x14);
            if (var_3_2 != NULL) {
                var_2_2 = M2C_FIELD(var_3_2, s32 **, 0x2C);
                goto loop_2;
            }
            goto block_8;
        }
        /* Duplicate return node #18. Try simplifying control flow for better match */
        return var_2;
    }
block_8:
    var_3 = func_00317600(arg0, temp_17, temp_18);
    var_2 = NULL;
    if (var_3 != NULL) {
loop_9:
        if (*M2C_FIELD(var_3, s32 **, 0x2C) & arg4) {
            var_3 = M2C_FIELD(var_3, void **, 0x14);
            goto block_16;
        }
        if (M2C_FIELD(var_3, s32 *, 0x28) != arg1) {
            var_3 = M2C_FIELD(var_3, void **, 0x14);
block_16:
            if (var_3 == NULL) {
                var_2 = NULL;
                /* Duplicate return node #18. Try simplifying control flow for better match */
                return var_2;
            }
            goto loop_9;
        }
        return var_3;
    }
    return var_2;
}
