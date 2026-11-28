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

M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_004D4FD0(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004D5DA8(M2C_UNK);                     /* extern */
s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440();                            /* extern */
M2C_UNK func_004DCBD0(M2C_UNK);                     /* extern */
M2C_UNK func_004DCBE0(s32);                         /* extern */
M2C_UNK func_004DCBF0(M2C_UNK);                     /* extern */
M2C_UNK func_004DD940();                            /* extern */
extern M2C_UNK D_0057CFD0;
extern M2C_UNK D_007F8740;
extern M2C_UNK func_004DD048;

s32 func_004DCC00(s32 arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 var_16_2;
    s32 var_2;
    void **var_16;
    void *var_3;

    if (M2C_FIELD(&D_0057CFD0, s32 *, 8) >= 0) {
        return 0x80008001;
    }
    M2C_FIELD(&D_0057CFD0, s64 *, 0) = 0;
    M2C_FIELD(&D_0057CFD0, s32 *, 0x10) = 0;
    func_004C7374(&D_007F8740, 0, 0x2000);
    M2C_FIELD(&D_0057CFD0, M2C_UNK **, 0x14) = &D_007F8740;
    var_3 = &D_007F8740 + 0x2000;
    var_2 = 0x7F;
    var_16 = &D_007F8740 + 0x1FC0;
    do {
        *var_16 = var_3;
        var_2 -= 1;
        var_16 -= 0x40;
        var_3 -= 0x40;
    } while (var_2 >= 0);
    M2C_FIELD(&D_007F8740, s32 *, 0x1FC0) = 0;
    func_004DD940();
    temp_2 = func_004D4FD0(0xB, &func_004DD048, 0, 0);
    if (temp_2 >= 0) {
        M2C_FIELD(&D_0057CFD0, s32 *, 8) = temp_2;
        temp_17 = func_004DC3F0();
        var_16_2 = (*(s32 *)0x10001010 & 0xFFFFFFFC) | arg0 | 0x300;
        if (!(var_16_2 & 0x80)) {
            var_16_2 |= 0xC80;
            func_004DCBD0(0);
            func_004DCBF0(0xFFFF);
        }
        func_004DCBE0(var_16_2);
        func_004D5DA8(0xB);
        if (temp_17 != 0) {
            func_004DC440();
        }
        return 0;
    }
    return 0x80009021;
}
