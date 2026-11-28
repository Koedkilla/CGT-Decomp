/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0027AD10(s32);                         /* extern */
M2C_UNK func_003D87C0(s32, M2C_UNK);                /* extern */
s32 func_003EAC88(s32);                             /* extern */
extern s32 D_0055F930;

void func_0027ACB8(s32 arg0) {
    if (func_003EAC88(D_0055F930) == 1) {
        func_003D87C0(arg0, 1);
    } else {
        func_003D87C0(arg0, 0);
    }
    func_0027AD10(arg0);
}
