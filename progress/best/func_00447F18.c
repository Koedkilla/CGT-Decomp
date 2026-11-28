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

u8 *func_00447ED8(s32, s32, M2C_UNK);               /* extern */
s32 func_00448520(s32);                             /* extern */
s32 func_004C76FC(s32, M2C_UNK *);                  /* extern */
s32 func_004CA018(u8 *);                            /* extern */
extern M2C_UNK D_00612060;
extern M2C_UNK D_00618839;

s32 func_00447F18(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_2;

    if (func_004C76FC(arg1, &D_00612060) == 0) {
        return func_00448520(arg0);
    }
    temp_2 = func_00447ED8(arg0, arg1, 0);
    if ((temp_2 == NULL) || !(*(*temp_2 + &D_00618839) & 4)) {
        return arg2;
    }
    return func_004CA018(temp_2);
}
