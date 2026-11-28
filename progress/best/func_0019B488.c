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
s32 func_001A92F0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_F7D400;
extern M2C_UNK D_F7D480;
extern M2C_UNK D_F7E9C0;
extern M2C_UNK func_0019B0D8;
extern M2C_UNK func_003399B8;

s32 func_0019B488(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(&D_F7D400, s32 *, 0x24) == 0) {
        return -0x64;
    }
    if (func_001A5630(M2C_FIELD(&func_003399B8, s32 *, 0xD4C)) < 0) {
        return -0xC8;
    }
    M2C_FIELD(&D_F7D480, s32 *, -0x2B80) = arg0;
    M2C_FIELD(&D_F7D480, s32 *, 0x10) = arg1;
    M2C_FIELD(&D_F7D480, s32 *, 0x14) = arg2;
    if (func_001A92F0(&D_F7D400, 4, 1, &D_F7D480, 0x30, &D_F7E9C0, 4, &func_0019B0D8, 0) != 0) {
        func_001A5600(M2C_FIELD(&func_003399B8, s32 *, 0xD4C));
        return -0x5B;
    }
    M2C_FIELD(&func_003399B8, s32 *, 0xD48) = 4;
    return 0;
}
