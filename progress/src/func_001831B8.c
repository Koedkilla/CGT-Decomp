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

M2C_UNK func_00190B10(void *);                      /* extern */

s32 func_001831B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x948) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x94C) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x944) != arg1) {
            M2C_FIELD(arg0, s32 *, 0x944) = arg1;
            M2C_FIELD(arg0, s32 *, 0x94C) = 1;
            func_00190B10(arg0 + 0x950);
            return 1;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
