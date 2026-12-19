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

s32 func_0028DD88(f32);                             /* extern */
s32 func_00345868();                                /* extern */
extern s32 D_00567C74;
extern s32 D_007A731C;
extern f32 D_007A7324;

void func_00429740(void) {
    D_007A731C = func_0028DD88((f32) func_00345868() - (D_007A7324 * 1000.0f));
    D_00567C74 = 0;
}
