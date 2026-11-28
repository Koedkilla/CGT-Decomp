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
M2C_UNK func_001A88B8(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_001A92F0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_F7D400;
extern M2C_UNK D_F7D480;
extern M2C_UNK D_F7D900;
extern M2C_UNK D_F7E9C0;
extern M2C_UNK func_003399B8;
extern M2C_UNK ovl_netgui_a_func_0019B970;

s32 func_0019B9C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (M2C_FIELD(&D_F7D400, s32 *, 0x24) == 0) {
        return -0x64;
    }
    if (func_001A5630(M2C_FIELD(&func_003399B8, s32 *, 0xD4C)) < 0) {
        return -0xC8;
    }
    M2C_FIELD(&D_F7D480, s32 *, 4) = arg0;
    M2C_FIELD(&D_F7D480, s32 *, 8) = arg1;
    M2C_FIELD(&D_F7D480, M2C_UNK **, 0x1C) = &D_F7D900;
    if (arg2 != 0) {
        M2C_FIELD(&D_F7D480, s32 *, 0x14) = 1;
    } else {
        M2C_FIELD(&D_F7D480, s32 *, 0x14) = 0;
    }
    if (arg3 != 0) {
        M2C_FIELD(&D_F7D480, s32 *, 0x10) = 1;
    } else {
        M2C_FIELD(&D_F7D480, s32 *, 0x10) = 0;
    }
    if (arg4 != 0) {
        M2C_FIELD(&D_F7D480, s32 *, 0xC) = 1;
    } else {
        M2C_FIELD(&D_F7D480, s32 *, 0xC) = 0;
    }
    *(s32 *)0xF7D428 = arg2;
    *(s32 *)0xF7D42C = arg3;
    *(s32 *)0xF7D430 = arg4;
    func_001A88B8(&D_F7D900, 0xC0, 0xF80000);
    if (func_001A92F0(&D_F7D400, 1, 1, &D_F7D480, 0x30, &D_F7E9C0, 4, &ovl_netgui_a_func_0019B970, &D_F7D900) != 0) {
        func_001A5600(M2C_FIELD(&func_003399B8, s32 *, 0xD4C));
        return -0x5B;
    }
    M2C_FIELD(&func_003399B8, s32 *, 0xD48) = 1;
    return 0;
}
