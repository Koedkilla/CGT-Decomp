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

void *func_003FE900(s32, u16);                      /* extern */
extern s32 D_0055F9F0;

void func_00232450(f32 *arg0, void *arg2) {
    *arg0 = M2C_FIELD(func_003FE900(D_0055F9F0, M2C_FIELD(arg2, u16 *, 2)), f32 *, 0x20);
}
