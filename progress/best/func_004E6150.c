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

s32 func_004D52E0(M2C_UNK *);                       /* extern */
M2C_UNK func_004D52F0(s32);                         /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
M2C_UNK func_004D7B10(M2C_UNK *);                   /* extern */
M2C_UNK func_004D8398(M2C_UNK);                     /* extern */
s32 func_004D89E0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
s32 func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_004E68F0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern s32 D_0057D75C;
extern s32 D_0057D760;
extern M2C_UNK D_0061B038;
extern M2C_UNK D_0061B048;
extern M2C_UNK D_0061B060;
extern M2C_UNK D_0061B078;
extern M2C_UNK D_0061B0A0;
extern M2C_UNK D_007FC540;
extern M2C_UNK D_007FC5C0;
extern M2C_UNK D_007FDB00;
extern M2C_UNK D_FFFFF;

s32 func_004E6150(void) {
    M2C_UNK sp10;
    s32 sp14;
    s32 sp18;
    M2C_UNK *sp24;
    M2C_UNK *var_3;
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_17;

    var_17 = 0;
    if (D_0057D75C < 0) {
        sp18 = 1;
        sp24 = &D_0061B038;
        sp14 = 1;
        temp_2 = func_004D52E0(&sp10);
        D_0057D75C = temp_2;
        if (temp_2 == -1) {
            return -0x65;
        }
        sp14 = 1;
        sp18 = 0;
        sp24 = &D_0061B048;
        temp_2_2 = func_004D52E0(&sp10);
        D_0057D760 = temp_2_2;
        if (temp_2_2 == -1) {
            func_004D52F0(D_0057D75C);
            D_0057D75C = temp_2_2;
            return -0x65;
        }
        goto block_5;
    }
block_5:
    func_004E68F0(0, 0, 0);
    func_004D5320(D_0057D75C);
    func_004D8398(0);
loop_10:
    if (func_004D89E0(&D_007FC540, 0x80000400, 0) < 0) {
        func_004D7B10(&D_0061B060);
loop_12:
        goto loop_12;
    }
    if (M2C_FIELD(&D_007FC540, s32 *, 0x24) != 0) {
        temp_16 = func_004D8BC0(&D_007FC540, 0xFE, 0, &D_007FC5C0, 0x30, &D_007FDB00, 0xC, 0, 0);
        func_004D5300(D_0057D75C);
        if (temp_16 >= 0) {
            if (M2C_FIELD(&D_007FDB00, s32 *, 4) < 0x20A) {
                func_004D7B10(&D_0061B078);
                M2C_FIELD(&D_007FC540, s32 *, 0x24) = 0;
                return -0x78;
            }
            if (M2C_FIELD(&D_007FDB00, s32 *, 8) < 0x20E) {
                func_004D7B10(&D_0061B0A0);
                M2C_FIELD(&D_007FC540, s32 *, 0x24) = 0;
                return -0x79;
            }
            return M2C_FIELD(&D_007FDB00, s32 *, 0);
        }
        M2C_FIELD(&D_007FC540, s32 *, 0x24) = 0;
        return -0x5B;
    }
    var_3 = &D_FFFFF;
    do {

    } while (var_3 != NULL);
    var_17 += 1;
    if (var_17 < 0x200) {
        goto loop_10;
    }
    func_004D7B10(&D_0061B060);
    return -0x5B;
}
