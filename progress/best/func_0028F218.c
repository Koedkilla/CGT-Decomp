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

s32 func_00290F78(s32, s32, s32);                   /* extern */

s32 func_0028F218(void *arg0, s32 (*arg1)(), void *arg2) {
    s32 var_2;

    if ((arg2 == NULL) || (var_2 = 0, (M2C_FIELD(arg2, s16 *, 4) == 4))) {
        if (arg1 == (s32 (*)())0xFFFFFFFF) {
            return M2C_FIELD(arg0, s32 *, 8);
        }
        var_2 = func_00290F78(arg1(), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x28));
        if (var_2 != 0) {
            M2C_FIELD(arg0, s32 *, 8) = var_2;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
