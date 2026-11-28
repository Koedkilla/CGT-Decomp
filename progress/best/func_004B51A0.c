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

s32 func_004B51A0(void *arg0, s32 *arg1, s32 arg2) {
    s32 *temp_3;

    if (arg2 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xEC) != 0x19) {
            temp_3 = arg0 + 0x24 + (*arg1 * 4);
            if (*temp_3 == 0) {
                *temp_3 = arg2;
                return 1;
            }
            return 0;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
