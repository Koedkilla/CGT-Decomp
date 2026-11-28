/* machine draft (m2c), tried by autopilot */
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

s32 func_002782A8(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *var_3;
    void *var_3_2;
    void *var_4;
    void *var_4_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_3) {                               /* irregular */
    case 1:
        var_4 = M2C_FIELD(arg0, void **, 0x10C);
        if (var_4 != NULL) {
            var_3 = M2C_FIELD(var_4, void **, 0x30);
            if (var_3 != NULL) {
loop_15:
                var_4 = var_3;
                if (var_4 != NULL) {
                    temp_2 = M2C_FIELD(var_4, void **, 0x30);
                    var_3 = temp_2;
                    if (temp_2 == NULL) {
                        goto block_17;
                    }
                    goto loop_15;
                }
                /* Duplicate return node #12. Try simplifying control flow for better match */
                return 1;
            }
block_17:
            if (var_4 != NULL) {
                temp_4 = M2C_FIELD(var_4, s32 *, 0x14);
                return temp_4 < (0x19B - (temp_4 - M2C_FIELD(var_4, s32 *, 0xC)));
            }
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return 1;
        }
        return 1;
    case 0:
        var_4_2 = M2C_FIELD(arg0, void **, 0x10C);
        if (var_4_2 != NULL) {
            var_3_2 = M2C_FIELD(var_4_2, void **, 0x30);
            if (var_3_2 != NULL) {
loop_8:
                var_4_2 = var_3_2;
                if (var_4_2 != NULL) {
                    temp_2_2 = M2C_FIELD(var_4_2, void **, 0x30);
                    var_3_2 = temp_2_2;
                    if (temp_2_2 == NULL) {
                        goto block_10;
                    }
                    goto loop_8;
                }
                /* Duplicate return node #12. Try simplifying control flow for better match */
                return 1;
            }
block_10:
            if (var_4_2 != NULL) {
                return M2C_FIELD(var_4_2, s32 *, 0x10) < 0x258;
            }
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return 1;
    default:
        return 1;
    }
}
