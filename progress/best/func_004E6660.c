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

M2C_UNK func_004D5300(s32);                         /* extern */
s32 func_004D5330(s32);                             /* extern */
M2C_UNK func_004D82E8(M2C_UNK *, s32);              /* extern */
s32 func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 D_0057D758;
extern s32 D_0057D75C;
extern M2C_UNK D_007FC540;
extern M2C_UNK D_007FC5C0;
extern M2C_UNK D_007FCA40;
extern M2C_UNK D_007FDB00;
extern M2C_UNK func_004E65B0;

s32 func_004E6660(s32 arg0, M2C_UNK *arg1, s32 arg2) {
    if (M2C_FIELD(&D_007FC540, s32 *, 0x24) == 0) {
        return -0x64;
    }
    if (func_004D5330(D_0057D75C) < 0) {
        return -0xC8;
    }
    M2C_FIELD(&D_007FC5C0, s32 *, 0) = arg0;
    M2C_FIELD(&D_007FC5C0, M2C_UNK **, 0x18) = arg1;
    M2C_FIELD(&D_007FC5C0, s32 *, 0xC) = arg2;
    M2C_FIELD(&D_007FC5C0, M2C_UNK **, 0x1C) = &D_007FCA40;
    func_004D82E8(arg1, arg2);
    func_004D82E8(&D_007FCA40, 0xC0);
    if (func_004D8BC0(&D_007FC540, 5, 1, &D_007FC5C0, 0x30, &D_007FDB00, 4, &func_004E65B0, &D_007FCA40) != 0) {
        func_004D5300(D_0057D75C);
        return -0x5B;
    }
    D_0057D758 = 5;
    return 0;
}
