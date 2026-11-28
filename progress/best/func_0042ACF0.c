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

M2C_UNK func_00298D68(s32);                         /* extern */
extern s32 D_007A73C0;
extern s32 D_007A7408;

void func_0042ACF0(void) {
    if (D_007A7408 != -1) {
        func_00298D68(D_007A7408);
        D_007A7408 = -1;
        D_007A73C0 = 0;
    }
}
