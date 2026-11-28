/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_004223C0(s32, s32);                        /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
s32 func_004BD800(s32, M2C_UNK);                    /* extern */
extern s32 D_005616C0;

void func_0034A180(void *arg0, s32 arg1) {
    s32 var_2;

    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
    if (D_005616C0 != 0) {
        var_2 = func_004223C0(func_004BD7E0(8, 0x54), arg1);
    } else {
        var_2 = func_004BD800(arg1 * 2, 0x18);
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = var_2;
}
