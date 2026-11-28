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

s32 func_00374F68(M2C_UNK *);                       /* extern */
s32 func_00375308(M2C_UNK *, s32, s32, void *);     /* extern */
extern M2C_UNK D_00646610;

s32 func_0036F060(void *arg1, s32 arg2, s32 *arg3) {
    if (func_00374F68(&D_00646610) != 0) {
        if (M2C_FIELD(arg1, s32 *, 4) != 0) {
            return func_00375308(&D_00646610, arg2, *arg3, arg1) == *arg3;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
