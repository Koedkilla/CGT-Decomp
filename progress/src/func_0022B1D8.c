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

M2C_UNK func_00231B30(void *, s32);                 /* extern */
s32 func_0053F5D0();                                /* extern */
extern M2C_UNK D_007F3FC0;

void func_0022B1D8(void *arg0) {
    M2C_UNK *var_2;

    if (func_0053F5D0() == 1) {
        func_00231B30(arg0, arg0 + 0x4B0);
        var_2 = arg0 + 0x4D0;
    } else {
        var_2 = &D_007F3FC0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = var_2;
}
