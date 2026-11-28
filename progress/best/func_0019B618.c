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

M2C_UNK func_001A5600(s32);                         /* extern */
s32 func_001A5630(s32);                             /* extern */
M2C_UNK func_001A88B8(M2C_UNK *, s32);              /* extern */
s32 func_001A92F0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_F7D400;
extern M2C_UNK D_F7D480;
extern M2C_UNK D_F7D900;
extern M2C_UNK D_F7E9C0;
extern M2C_UNK func_0019B568;
extern M2C_UNK func_003399B8;

s32 func_0019B618(s32 arg0, M2C_UNK *arg1, s32 arg2) {
    if (M2C_FIELD(&D_F7D400, s32 *, 0x24) == 0) {
        return -0x64;
    }
    if (func_001A5630(M2C_FIELD(&func_003399B8, s32 *, 0xD4C)) < 0) {
        return -0xC8;
    }
    M2C_FIELD(&D_F7D480, s32 *, -0x2B80) = arg0;
    M2C_FIELD(&D_F7D480, M2C_UNK **, 0x18) = arg1;
    M2C_FIELD(&D_F7D480, s32 *, 0xC) = arg2;
    M2C_FIELD(&D_F7D480, M2C_UNK **, 0x1C) = &D_F7D900;
    func_001A88B8(arg1, arg2);
    func_001A88B8(&D_F7D900, 0xC0);
    if (func_001A92F0(&D_F7D400, 5, 1, &D_F7D480, 0x30, &D_F7E9C0, 4, &func_0019B568, &D_F7D900) != 0) {
        func_001A5600(M2C_FIELD(&func_003399B8, s32 *, 0xD4C));
        return -0x5B;
    }
    M2C_FIELD(&func_003399B8, s32 *, 0xD48) = 5;
    return 0;
}
