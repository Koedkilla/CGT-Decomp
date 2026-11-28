/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
s32 func_00181698();                                /* extern */
M2C_UNK func_00275DE0();             /* extern */
s32 func_003BE1C8();                             /* extern */
s32 func_003BE1F0();                             /* extern */
M2C_UNK func_003C1250();             /* extern */
M2C_UNK func_003D7630();             /* extern */
extern void *D_00551AC8;
extern s32 D_005523A8;
extern void *D_00632834;

void func_002644A8(void *arg0) {
    s32 sp0;
    s32 temp_2;
    s32 temp_4_8;
    s32 var_16;
    s32 var_19;
    s32 var_2;
    void *temp_4;
    void *temp_4_10;
    void *temp_4_11;
    void *temp_4_12;
    void *temp_4_13;
    void *temp_4_14;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_4_9;
    void *temp_5;

    var_16 = 1;
    M2C_FIELD(D_00632834, s32 *, 0x70) = 0;
    temp_4 = M2C_FIELD(D_00632834, void **, 0x80);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
    temp_4_2 = M2C_FIELD(D_00632834, void **, 0x78);
    M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_4_3 = M2C_FIELD(D_00632834, void **, 0x84);
    M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_4_4 = M2C_FIELD(D_00632834, void **, 0x74);
    M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_4_5 = M2C_FIELD(D_00632834, void **, 0x84);
    M2C_FIELD(temp_4_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_5, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_4_6 = M2C_FIELD(D_00632834, void **, 0x88);
    M2C_FIELD(temp_4_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_6, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_4_7 = M2C_FIELD(D_00632834, void **, 0x8C);
    M2C_FIELD(temp_4_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_7, s32 *, 0x1C) & 0xFFFF7FFF);
    var_19 = 1;
    if (D_00551AC8 != NULL) {
        sp0 = 1;
        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, M2C_UNK, void **), 0xC)(0xB4, m2c_sp, 0xFFFF7FFF, &D_00551AC8);
        var_16 = sp0;
    }
    temp_4_8 = M2C_FIELD(arg0, s32 *, 0x64);
    if (func_00181698() == 1) {
        var_16 = ((D_005523A8 ^ 1) == 0) ? 0 : var_16;
    }
    if (temp_4_8 == 0) {
        var_19 = 0;
    } else if (func_003BE1F0(temp_4_8) == 0) {
        var_19 = (func_003BE1C8(M2C_FIELD(arg0, s32 *, 0x64)) == 0) ? 0 : 1;
    }
    if (var_16 == 1) {
        temp_4_9 = M2C_FIELD(D_00632834, void **, 0x78);
        M2C_FIELD(temp_4_9, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_9, s32 *, 0x1C) | 0x8000);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0xF830F1D8);
        if (var_19 == 1) {
            temp_4_10 = M2C_FIELD(D_00632834, void **, 0x84);
            M2C_FIELD(temp_4_10, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_10, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            temp_4_11 = M2C_FIELD(D_00632834, void **, 0x74);
            M2C_FIELD(temp_4_11, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_11, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            func_00275DE0(D_00632834, 0x2ADECD0A);
        }
    } else if (var_19 == 1) {
        temp_4_12 = M2C_FIELD(D_00632834, void **, 0x78);
        M2C_FIELD(temp_4_12, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_12, s32 *, 0x1C) | 0x8000);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0x2ADECD0A);
    }
    temp_2 = func_00181698();
    if ((temp_2 == 1) && (D_005523A8 == temp_2)) {
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x1F915FE7);
    } else {
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x512515D0);
    }
    temp_4_13 = M2C_FIELD(arg0, void **, 0x6C);
    if (func_003BE1F0(M2C_FIELD(arg0, s32 *, 0x64)) == 0) {
        func_003C1250(temp_4_13, 1);
    } else if (M2C_FIELD(temp_4_13, u8 *, 0x3C) == 1) {
        func_003C1250(temp_4_13, 0);
    }
    temp_4_14 = M2C_FIELD(arg0, void **, 0x68);
    if (func_003BE1C8(M2C_FIELD(arg0, s32 *, 0x64)) == 0) {
        func_003C1250(temp_4_14, 1);
    } else if (M2C_FIELD(temp_4_14, u8 *, 0x3C) == 1) {
        func_003C1250(temp_4_14, 0);
    }
    if (func_003BE1F0(M2C_FIELD(arg0, s32 *, 0x64)) != 0) {
        goto block_34;
    }
    if (func_003BE1C8(M2C_FIELD(arg0, s32 *, 0x64)) != 0) {
block_34:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0x1C) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0x1C) | 0x8000);
        var_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x1C) | 0x8000;
    } else {
        temp_5 = M2C_FIELD(arg0, void **, 0x6C);
        M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        var_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x1C) & 0xFFFF7FFF;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x1C) = var_2;
}
