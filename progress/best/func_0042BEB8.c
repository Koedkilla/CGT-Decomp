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

s32 func_0042BEB8(void **arg0, s32 *arg1) {
    void *temp_4;

    if (arg0 != NULL) {
        temp_4 = *arg0;
        if (temp_4 != NULL) {
            if (arg1 != NULL) {
                if (M2C_FIELD(temp_4, s32 *, 0x108) != 0) {
                    *arg1 = 0;
                    return 0;
                }
                *arg1 = M2C_FIELD(temp_4, s32 *, 0x434);
                return 0;
            }
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return 2;
        }
    }
    return 2;
}
