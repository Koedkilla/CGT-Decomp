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
s32 func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern s32 D_0057D758;
extern s32 D_0057D75C;
extern M2C_UNK D_007FC540;
extern M2C_UNK D_007FC5C0;
extern M2C_UNK D_007FDB00;
extern M2C_UNK func_004E6378;

s32 func_004E6EB0(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&D_007FC540, s32 *, 0x24) == 0) {
        return -0x64;
    }
    if (func_004D5330(D_0057D75C) < 0) {
        return -0xC8;
    }
    M2C_FIELD(&D_007FC5C0, s32 *, 4) = arg0;
    M2C_FIELD(&D_007FC5C0, s32 *, 8) = arg1;
    if (func_004D8BC0(&D_007FC540, 0x10, 1, &D_007FC5C0, 0x30, &D_007FDB00, 4, &func_004E6378, 0) != 0) {
        func_004D5300(D_0057D75C);
        return -0x5B;
    }
    D_0057D758 = 0x10;
    return 0;
}
