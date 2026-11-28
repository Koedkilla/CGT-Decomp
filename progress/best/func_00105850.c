/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

M2C_UNK func_001A5860(M2C_UNK);                     /* extern */
s32 func_001A5980(s32);                             /* extern */
s32 func_001A59A0(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK D_F2E668;

s32 func_00105850(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    M2C_FIELD(&D_F2E668, s32 *, -0x1998) = arg1;
    M2C_FIELD(&D_F2E668, s32 *, 4) = arg0;
    M2C_FIELD(&D_F2E668, s32 *, 8) = arg2;
    M2C_FIELD(&D_F2E668, s32 *, 0xC) = 0;
    func_001A5860(0);
    temp_16 = func_001A59A0(&D_F2E668, 1);
    do {

    } while (func_001A5980(temp_16) >= 0);
    return (temp_16 != 0) ? 0 : -1;
}
