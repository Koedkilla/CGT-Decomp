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

M2C_UNK func_002DF1F0(s32, M2C_UNK);                /* extern */
M2C_UNK func_002E2130(s32, M2C_UNK);                /* extern */
M2C_UNK func_002F73C0(s32, M2C_UNK);                /* extern */
M2C_UNK func_003044C8(s32, M2C_UNK);                /* extern */
M2C_UNK func_00323C10(s32, M2C_UNK);                /* extern */
M2C_UNK func_003473F8(s32, M2C_UNK);                /* extern */
M2C_UNK func_00347A98(s32, M2C_UNK);                /* extern */
M2C_UNK func_00355BD0(s32, M2C_UNK);                /* extern */
M2C_UNK func_0035A158(s32, M2C_UNK);                /* extern */
M2C_UNK func_00375630();                            /* extern */
M2C_UNK func_003E6008(void *, M2C_UNK);             /* extern */
M2C_UNK func_003FE518(s32, M2C_UNK);                /* extern */
M2C_UNK func_0040BE98(s32, M2C_UNK);                /* extern */
M2C_UNK func_004106E0(s32);                         /* extern */
M2C_UNK func_00410798(s32, M2C_UNK);                /* extern */
M2C_UNK func_00417BE8(s32, M2C_UNK);                /* extern */
M2C_UNK func_00417D78(s32, M2C_UNK);                /* extern */
M2C_UNK func_0041ACD0(s32, M2C_UNK);                /* extern */
M2C_UNK func_004BD3C8(s32, M2C_UNK);                /* extern */
M2C_UNK func_004BD898(s32);                         /* extern */
M2C_UNK func_005390E8(M2C_UNK *);                   /* extern */
M2C_UNK func_00539750(M2C_UNK *);                   /* extern */
M2C_UNK func_00539A50(M2C_UNK *);                   /* extern */
M2C_UNK func_00545790(M2C_UNK *);                   /* extern */
extern void *D_0055F930;
extern s32 D_0055F93C;
extern s32 D_0055F940;
extern s32 D_0055F944;
extern s32 D_0055F948;
extern s32 D_0055F94C;
extern s32 D_0055F950;
extern s32 D_0055F954;
extern s32 D_0055F958;
extern s32 D_0055F95C;
extern s32 D_0055F960;
extern s32 D_0055F964;
extern s32 D_0055F968;
extern M2C_UNK D_0055F970;
extern s32 D_0055F978;
extern s32 D_0055F97C;
extern s32 D_0055F980;
extern s32 D_0055F984;
extern s32 D_0055F988;
extern s32 D_0055F98C;
extern s32 D_0055F990;
extern s32 D_0055F994;
extern s32 D_0055F99C;
extern s32 D_0055F9DC;
extern s32 D_0055F9EC;
extern s32 D_0055F9F0;
extern s32 D_0055F9F4;
extern s32 D_0055FA04;
extern s32 D_00561678;
extern s32 D_0056167C;
extern s32 D_00561680;
extern M2C_UNK D_006370B0;
extern M2C_UNK D_006370D8;
extern M2C_UNK D_007A62A0;
extern M2C_UNK D_007A62C8;

void func_0031C4F0(void) {
    M2C_UNK *var_16;
    s32 temp_4;
    s32 temp_4_2;

    if (D_0055F9EC != 0) {
        func_00355BD0(D_0055F9EC, 3);
        D_0055F9EC = 0;
    }
    if (D_0055F9DC != 0) {
        func_003473F8(D_0055F9DC, 3);
        D_0055F9DC = 0;
    }
    if (D_0055F994 != 0) {
        func_0040BE98(D_0055F994, 3);
        D_0055F994 = 0;
    }
    if (D_0055F99C != 0) {
        func_003044C8(D_0055F99C, 3);
        D_0055F99C = 0;
    }
    temp_4 = M2C_FIELD(D_0055F930, s32 *, 0x2C);
    if (temp_4 != 0) {
        func_004106E0(temp_4);
    }
    if (D_0055F984 != 0) {
        func_002DF1F0(D_0055F984, 3);
        D_0055F984 = 0;
    }
    if (D_0055F980 != 0) {
        func_002F73C0(D_0055F980, 3);
        D_0055F980 = 0;
    }
    if (D_0055F990 != 0) {
        func_0035A158(D_0055F990, 3);
        D_0055F990 = 0;
    }
    if (D_0055F954 != 0) {
        func_00410798(D_0055F954, 3);
        D_0055F954 = 0;
    }
    if (M2C_FIELD(&D_0055F970, s32 *, 0) == 0) {
        var_16 = &D_0055F970;
    } else {
        func_0041ACD0(M2C_FIELD(&D_0055F970, s32 *, 0), 3);
        M2C_FIELD(&D_0055F970, s32 *, -0x690) = 0;
        var_16 = &D_0055F970 - 0x690;
    }
    temp_4_2 = M2C_FIELD(var_16, s32 *, 4);
    if (temp_4_2 != 0) {
        func_0041ACD0(temp_4_2, 3);
        M2C_FIELD(var_16, s32 *, 4) = 0;
    }
    if (D_0055F978 != 0) {
        func_0041ACD0(D_0055F978, 3);
        D_0055F978 = 0;
    }
    if (D_0055F95C != 0) {
        func_00417D78(D_0055F95C, 3);
        D_0055F95C = 0;
    }
    if (D_0055F964 != 0) {
        func_00417D78(D_0055F964, 3);
        D_0055F964 = 0;
    }
    if (D_0055F960 != 0) {
        func_00417D78(D_0055F960, 3);
        D_0055F960 = 0;
    }
    if (D_0055F968 != 0) {
        func_00417D78(D_0055F968, 3);
        D_0055F968 = 0;
    }
    if (D_0055F958 != 0) {
        func_00417BE8(D_0055F958, 3);
        D_0055F958 = 0;
    }
    func_005390E8(&D_006370B0);
    func_00539750(&D_006370D8);
    func_00539A50(&D_007A62A0);
    func_00545790(&D_007A62C8);
    if (D_0055F940 != 0) {
        func_00410798(D_0055F940, 3);
        D_0055F940 = 0;
    }
    if (D_0055F948 != 0) {
        func_00417D78(D_0055F948, 3);
        D_0055F948 = 0;
    }
    if (D_0055F944 != 0) {
        func_00417BE8(D_0055F944, 3);
        D_0055F944 = 0;
    }
    if (D_0055F93C != 0) {
        func_004BD3C8(D_0055F93C, 3);
        D_0055F93C = 0;
    }
    if (D_0055F950 != 0) {
        func_00417D78(D_0055F950, 3);
        D_0055F950 = 0;
    }
    if (D_0055F94C != 0) {
        func_00417BE8(D_0055F94C, 3);
        D_0055F94C = 0;
    }
    if (D_0056167C != 0) {
        func_00347A98(D_0056167C, 3);
        D_0056167C = 0;
    }
    if (D_00561678 != 0) {
        func_00347A98(D_00561678, 3);
        D_00561678 = 0;
    }
    if (D_00561680 != 0) {
        func_00347A98(D_00561680, 3);
        D_00561680 = 0;
    }
    if (D_0055F9F0 != 0) {
        func_003FE518(D_0055F9F0, 3);
        D_0055F9F0 = 0;
    }
    if (D_0055F9F4 != 0) {
        func_002E2130(D_0055F9F4, 3);
        D_0055F9F4 = 0;
    }
    if (D_0055FA04 != 0) {
        func_00323C10(D_0055FA04, 3);
        D_0055FA04 = 0;
    }
    if (D_0055F988 != 0) {
        func_004BD898(D_0055F988);
        D_0055F988 = 0;
    }
    if (D_0055F98C != 0) {
        func_004BD898(D_0055F98C);
        D_0055F98C = 0;
    }
    if (D_0055F97C != 0) {
        func_004BD898(D_0055F97C);
        D_0055F97C = 0;
    }
    if (D_0055F930 != NULL) {
        func_003E6008(D_0055F930, 3);
        D_0055F930 = NULL;
    }
    func_00375630();
}
