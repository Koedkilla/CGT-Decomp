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

s32 func_0049DC00(s32, s32, s32);                   /* extern */
extern s32 D_0056D384;

void func_0049DA00(s32 arg0, s32 arg1, s32 arg2) {
loop_3:
    if (func_0049DC00(arg0, arg1, arg2) == 0) {
        D_0056D384 = 0;
        goto loop_3;
    }
}
