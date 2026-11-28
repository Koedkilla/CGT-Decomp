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

s32 func_003565C0(void *, M2C_UNK);                 /* extern */
s32 func_00356DE0();                                /* extern */

s32 func_003564C0(void *arg0, void *arg1, s32 arg2) {
    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, s32 *, 0x10) & 2) {
            if (((M2C_FIELD(arg0, s32 (**)(s32, M2C_UNK, s32), 8) == NULL) || (M2C_FIELD(arg0, s32 (**)(s32, M2C_UNK, s32), 8)(func_00356DE0(), 0, arg2) != 1)) && (func_003565C0(arg1, 0) != 0)) {
                M2C_FIELD(arg1, s32 *, 0x74) = arg2;
                return 1;
            }
            goto block_6;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 0;
    }
block_6:
    return 0;
}
