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

s32 func_0010AD88();                                /* extern */
M2C_UNK func_002476D8(s32);                         /* extern */
M2C_UNK func_003D87C0(s32, M2C_UNK);                /* extern */

void func_00247688(s32 arg0) {
    if (func_0010AD88() == 1) {
        func_003D87C0(arg0, 0);
    } else {
        func_003D87C0(arg0, 1);
    }
    func_002476D8(arg0);
}
