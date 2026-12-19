/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern s32 D_0055D1B8;
extern s32 D_0055D1BC;
extern M2C_UNK D_0055D1C0;
extern s64 D_0055D1D8;

void func_002B6F28(void) {
    D_0055D1BC = 1;
    D_0055D1B8 = 1;
    D_0055D1D8 = 0;
    M2C_FIELD(&D_0055D1C0, s32 *, 0) = 0;
    M2C_FIELD(&D_0055D1C0, M2C_UNK **, 4) = &D_0055D1C0;
}
