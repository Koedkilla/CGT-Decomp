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

s32 func_0021B648(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_4;
    u8 temp_3_2;
    u8 temp_4;
    void *temp_3;
    void *temp_6;

    if (arg1 != -1) {
        temp_3 = M2C_FIELD(arg0, void **, 0x20);
        temp_6 = M2C_FIELD(temp_3, void **, 0x78);
        if (M2C_FIELD(M2C_FIELD(temp_6, void **, 0x44), s32 *, 0x24) != 9) {
            temp_4 = M2C_FIELD(temp_6, u8 *, 0x40);
            temp_3_2 = M2C_FIELD(temp_3, u8 *, 0x7E);
            temp_2 = arg1 < (s32) temp_3_2;
            if ((s32) temp_3_2 < (s32) temp_4) {
                if (temp_2 != 0) {
                    /* Duplicate return node #12. Try simplifying control flow for better match */
                    return 1;
                }
                var_4 = arg1 < (s32) temp_4;
                if ((s32) temp_3_2 < arg1) {
                    /* Duplicate return node #14. Try simplifying control flow for better match */
                    return (var_4 != 0) ? 2 : 4;
                }
                return 0;
            }
            var_4 = arg1 < (s32) temp_4;
            if (temp_2 != 0) {
                return 1;
            }
            return (var_4 != 0) ? 2 : 4;
        }
        if (arg1 != 0) {
            if (arg1 == 1) {
                return 3;
            }
            /* Duplicate return node #3. Try simplifying control flow for better match */
            return 4;
        }
        return 1;
    }
    return 4;
}
