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

M2C_UNK func_002A06C0(s32, u8 *, s32);              /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_004C7960(u8 *);                            /* extern */
extern M2C_UNK D_0061E688;

s32 func_00500260(s32 arg0, u8 *arg1, s32 *arg2) {
    s32 temp_2;
    s8 *temp_16;

    if (*arg1 == 0) {
        return arg0;
    }
    temp_2 = func_004C7960(arg1);
    if (*arg2 < (temp_2 + 1)) {
        func_002A0890(4, &D_0061E688);
        return 0;
    }
    temp_16 = arg0 + temp_2;
    func_002A06C0(arg0, arg1, temp_2);
    *temp_16 = 0x20;
    *arg2 = (*arg2 - 1) - temp_2;
    return temp_16 + 1;
}
