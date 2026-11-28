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

s32 func_002789C0(void *arg0, void *arg1) {
    s32 temp_3;
    s32 temp_5;
    s32 temp_5_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_3) {                               /* irregular */
    case 1:
        temp_5 = M2C_FIELD(arg1, s32 *, 0x234);
        if (temp_5 != temp_3) {
            if (temp_5 >= 2) {
                if (temp_5 >= 4) {
                    /* Duplicate return node #13. Try simplifying control flow for better match */
                    return 1;
                }
                /* Duplicate return node #12. Try simplifying control flow for better match */
                return 0;
            }
block_9:
            if (M2C_FIELD(arg1, s32 *, 0x234) != 0) {
                return 1;
            }
            return 0;
        }
        return 1;
    case 0:
        temp_5_2 = M2C_FIELD(arg1, s32 *, 0x234);
        if (temp_5_2 >= 3) {
            if (temp_5_2 == 3) {
                /* Duplicate return node #12. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return 1;
        }
        if (temp_5_2 <= 0) {
            goto block_9;
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return 1;
    default:
        return 1;
    }
}
