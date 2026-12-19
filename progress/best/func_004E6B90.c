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

M2C_UNK func_004C7E28(void *, s8 *, M2C_UNK);       /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
s32 func_004D5330(s32);                             /* extern */
M2C_UNK func_004D82E8(s32, s32);                    /* extern */
s32 func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern s32 D_0057D758;
extern s32 D_0057D75C;
extern M2C_UNK D_007FC540;
extern M2C_UNK D_007FC5F0;
extern M2C_UNK D_007FDB00;
extern M2C_UNK func_004E6378;

s32 func_004E6B90(s32 arg0, s32 arg1, s8 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_2;

    if (M2C_FIELD(&D_007FC540, s32 *, 0x24) == 0) {
        return -0x64;
    }
    var_2 = -0xC8;
    if (func_004D5330(D_0057D75C) >= 0) {
        if ((arg2 == NULL) || (*arg2 == 0)) {
            func_004D5300(D_0057D75C);
            return -0xD2;
        }
        M2C_FIELD(&D_007FC5F0, s32 *, 0) = arg0;
        M2C_FIELD(&D_007FC5F0, s32 *, 4) = arg1;
        M2C_FIELD(&D_007FC5F0, s32 *, 8) = arg3;
        M2C_FIELD(&D_007FC5F0, s32 *, 0xC) = arg4;
        M2C_FIELD(&D_007FC5F0, s32 *, 0x10) = arg5;
        func_004C7E28(&D_007FC5F0 + 0x14, arg2, 0x3FF);
        M2C_FIELD(&D_007FC5F0, s8 *, 0x413) = 0;
        if (arg4 >= 0) {
            func_004D82E8(arg5, arg4 << 6);
        }
        if (func_004D8BC0(&D_007FC540, 0xD, 1, &D_007FC5F0, 0x414, &D_007FDB00, 4, &func_004E6378, 0) != 0) {
            func_004D5300(D_0057D75C);
            return -0x5B;
        }
        D_0057D758 = 0xD;
        var_2 = 0;
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
