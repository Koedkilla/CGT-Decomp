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

s32 func_0042CAC8();                                /* extern */
extern s32 D_007A73C0;

s32 func_0042BA60(s32 arg0) {
    if (D_007A73C0 == 1) {
        if (arg0 != 0) {
            return func_0042CAC8();
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 2;
    }
    return 2;
}
