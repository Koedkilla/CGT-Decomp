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

M2C_UNK func_0019D390(M2C_UNK *, s8 *, M2C_UNK);    /* extern */
M2C_UNK func_001A5600(s32);                         /* extern */
s32 func_001A5630(s32);                             /* extern */
M2C_UNK func_001A5860(M2C_UNK);                     /* extern */
s32 func_001A92F0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_F7D400;
extern M2C_UNK D_F7D460;
extern M2C_UNK D_F7D4B0;
extern M2C_UNK D_F7E9C0;
extern M2C_UNK func_0019B0D8;
extern M2C_UNK func_003399B8;

s32 func_0019C358(s32 arg0, s32 arg1, s8 *arg2, s8 *arg3) {
    s32 var_2;

    if (M2C_FIELD(&D_F7D400, s32 *, 0x24) == 0) {
        return -0x64;
    }
    var_2 = -0xC8;
    if (func_001A5630(M2C_FIELD(&func_003399B8, s32 *, 0xD4C)) >= 0) {
        if ((arg2 == NULL) || (*arg2 == 0) || (arg3 == NULL)) {
            func_001A5600(M2C_FIELD(&func_003399B8, s32 *, 0xD4C));
            return -0xD2;
        }
        M2C_FIELD(&D_F7D4B0, s32 *, -0x2B50) = arg0;
        M2C_FIELD(&D_F7D4B0, s32 *, 4) = arg1;
        M2C_FIELD(&D_F7D4B0, s32 *, 8) = 0x10;
        func_0019D390(&D_F7D4B0 + 0x14, arg2, 0x3FF);
        M2C_FIELD(&D_F7D4B0, s8 *, 0x413) = 0;
        func_0019D390(&D_F7D460, arg3, 0x20);
        M2C_FIELD(&D_F7D4B0, void **, 0x10) = (void *) (&D_F7D460 - 0x20);
        func_001A5860(0);
        if (func_001A92F0(&D_F7D400, 0xE, 1, &D_F7D4B0, 0x414, &D_F7E9C0, 4, &func_0019B0D8, 0) != 0) {
            func_001A5600(M2C_FIELD(&func_003399B8, s32 *, 0xD4C));
            return -0x5B;
        }
        M2C_FIELD(&func_003399B8, s32 *, 0xD48) = 0x13;
        var_2 = 0;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
