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

s32 func_00181698();                                /* extern */
M2C_UNK func_00181778();                     /* extern */
s32 func_001817A8();                                /* extern */
s32 func_00181880();                          /* extern */
s32 func_002673B8();                          /* extern */
s32 func_002674D8();                          /* extern */
M2C_UNK func_00267618();                      /* extern */
M2C_UNK func_00267DF0();                      /* extern */
M2C_UNK func_00267F50();                      /* extern */
M2C_UNK func_002680D0();                      /* extern */
M2C_UNK func_00268250();                      /* extern */
M2C_UNK func_00268A70();                      /* extern */
M2C_UNK func_00268E10();                      /* extern */
M2C_UNK func_00268F90();                      /* extern */
M2C_UNK func_0026F088();                      /* extern */
M2C_UNK func_0026F140();                      /* extern */
M2C_UNK func_0026F1F8();                      /* extern */
M2C_UNK func_0026F2A8();                /* extern */
s32 func_00283000();                    /* extern */
void *func_003BC350();                  /* extern */
M2C_UNK func_003BC678();       /* extern */
M2C_UNK func_003D7630();      /* extern */
extern void *D_00552050;
extern s32 D_005523B0;
extern s32 D_00556444;
extern void *D_0055F98C;
extern s32 D_006262C8;
extern M2C_UNK D_00627098;
extern s32 D_006323A0;
extern void *D_00632834;
extern s32 D_006335A0;

void func_00267738(void *arg0) {
    M2C_UNK *var_2;
    s32 temp_16;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_3;
    s32 var_19;
    s32 var_2_2;
    u32 temp_2_2;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_10;
    void *temp_4_11;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_4_8;
    void *temp_4_9;
    void *temp_5;
    void *var_4;

    if (M2C_FIELD(func_003BC350(D_006335A0, 4), s32 *, 0x10) == M2C_FIELD(arg0, s32 *, 0x10)) {
        temp_2 = func_00181698();
        if ((temp_2 == 1) && (func_00181880(arg0) == temp_2)) {
            temp_2_2 = M2C_FIELD(D_0055F98C, u32 *, 0x14);
            if ((u32) M2C_FIELD(arg0, u32 *, 0x138) < temp_2_2) {
                M2C_FIELD(arg0, u32 *, 0x138) = (u32) (temp_2_2 + 0x3E8);
                func_0026F2A8(D_006323A0, 0);
            }
        }
        func_00267618(arg0);
        if (M2C_FIELD(D_00552050, s32 *, 8) == 2) {
            temp_3 = M2C_FIELD(arg0, s32 *, 0x64);
            if (((temp_3 ^ 3) == 0) || (var_2 = &D_00627098, (temp_3 == 0))) {
                var_2 = &D_00627098;
                if (func_00283000(0x6E, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
                    func_003BC678(D_006335A0, 0xA2F72515, 4);
                    goto block_11;
                }
            }
        } else {
block_11:
            var_2 = &D_00627098;
        }
        temp_2_3 = func_00283000(0x6F, M2C_FIELD(var_2, s32 *, 0xC));
        if (temp_2_3 == 1) {
            temp_2_4 = M2C_FIELD(arg0, s32 *, 0x134) + 1;
            M2C_FIELD(arg0, s32 *, 0x134) = temp_2_4;
            if (temp_2_4 >= 3) {
                M2C_FIELD(arg0, s32 *, 0x134) = 0;
            }
            if ((M2C_FIELD(D_00552050, s32 *, 8) != 2) || (func_00181698() == temp_2_3)) {
                if (M2C_FIELD(arg0, s32 *, 0x134) == 2) {
                    M2C_FIELD(arg0, s32 *, 0x134) = 0;
                }
            }
            if (M2C_FIELD(arg0, s32 *, 0x134) == 0) {
                func_0026F1F8(arg0);
            } else {
                func_00268250(arg0);
            }
            func_00268A70(arg0);
        }
        if (func_00181698() != 0) {
            var_19 = (func_001817A8() != 0) ? 3 : 2;
        } else {
            var_19 = D_006262C8 != 0;
        }
        if ((u32) (var_19 - 2) < 2U) {
            temp_17 = M2C_FIELD(D_00552050, s32 *, 8);
            if (temp_17 == 2) {
                temp_16 = M2C_FIELD(arg0, s32 *, 0x64);
                switch (temp_16) {                  /* irregular */
                case 0:
                    func_00181778(0xF);
                    D_005523B0 = 0;
                    M2C_FIELD(arg0, s32 *, 0x64) = 1;
                    M2C_FIELD(arg0, u32 *, 0x68) = (u32) M2C_FIELD(D_0055F98C, u32 *, 0x14);
                    D_00556444 = 0;
                    temp_4 = M2C_FIELD(D_00632834, void **, 0x7C);
                    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
                    func_003D7630(M2C_FIELD(D_00632834, void **, 0x7C), 0xB7D47FD5, &D_00556444);
                    temp_4_2 = M2C_FIELD(D_00632834, void **, 0x74);
                    M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF);
                    temp_4_3 = M2C_FIELD(D_00632834, void **, 0x78);
                    M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF);
                    temp_4_4 = M2C_FIELD(D_00632834, void **, 0x80);
                    M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) & 0xFFFF7FFF);
                    temp_5 = M2C_FIELD(arg0, void **, 0x128);
                    M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10C), s32 *, 0xF4) = 0;
                    temp_4_5 = M2C_FIELD(arg0, void **, 0x12C);
                    M2C_FIELD(temp_4_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_5, s32 *, 0x1C) & 0xFFFF7FFF);
                    temp_3_2 = M2C_FIELD(arg0, void **, 0x130);
                    M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x1C) & 0xFFFF7FFF);
                    temp_4_6 = M2C_FIELD(arg0, void **, 0x70);
                    M2C_FIELD(temp_4_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_6, s32 *, 0x1C) & 0xFFFF7FFF);
                    temp_3_3 = M2C_FIELD(arg0, void **, 0x74);
                    M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) & 0xFFFF7FFF);
                    var_4 = M2C_FIELD(arg0, void **, 0x78);
                    var_2_2 = M2C_FIELD(var_4, s32 *, 0x1C) & 0xFFFF7FFF;
block_43:
                    M2C_FIELD(var_4, s32 *, 0x1C) = var_2_2;
                    break;
                case 1:
                    if (func_002673B8(arg0) == temp_16) {
                        M2C_FIELD(arg0, s32 *, 0x64) = temp_17;
                        if (M2C_FIELD(arg0, s32 *, 0x134) == 0) {
                            func_0026F1F8(arg0);
                        } else {
                            func_00268250(arg0);
                        }
                        if (var_19 == 2) {
                            if (func_002674D8(arg0) >= 0) {
                                temp_4_7 = M2C_FIELD(D_00632834, void **, 0x7C);
                                M2C_FIELD(temp_4_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_7, s32 *, 0x1C) | 0x8000);
                                func_003D7630(M2C_FIELD(D_00632834, void **, 0x7C), 0x98FBF617);
                                temp_4_8 = M2C_FIELD(D_00632834, void **, 0x74);
                                M2C_FIELD(temp_4_8, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_8, s32 *, 0x1C) & 0xFFFF7FFF);
                                temp_4_9 = M2C_FIELD(D_00632834, void **, 0x78);
                                M2C_FIELD(temp_4_9, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_9, s32 *, 0x1C) & 0xFFFF7FFF);
                                var_4 = M2C_FIELD(D_00632834, void **, 0x80);
                                var_2_2 = M2C_FIELD(var_4, s32 *, 0x1C) & 0xFFFF7FFF;
                            } else {
                                goto block_42;
                            }
                        } else {
                            M2C_FIELD(arg0, s32 *, 0x64) = 3;
block_42:
                            temp_4_10 = M2C_FIELD(D_00632834, void **, 0x7C);
                            M2C_FIELD(temp_4_10, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_10, s32 *, 0x1C) & 0xFFFF7FFF);
                            temp_4_11 = M2C_FIELD(D_00632834, void **, 0x80);
                            M2C_FIELD(temp_4_11, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_11, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
                            var_4 = M2C_FIELD(D_00632834, void **, 0x78);
                            var_2_2 = (M2C_FIELD(var_4, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000;
                        }
                        goto block_43;
                    }
                    break;
                }
            }
        }
        if (func_00283000(0x4C, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
            func_00268E10(arg0);
        }
        if (func_00283000(0x4D, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
            func_00268F90(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x134) == 2) {
            if (func_00283000(0x4E, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
                func_00267F50(arg0);
                func_00267DF0(arg0);
            }
            if (func_00283000(0x4F, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
                func_002680D0(arg0);
                func_00267DF0(arg0);
            }
            if (func_00283000(0x50, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
                func_0026F140(arg0);
                func_00267DF0(arg0);
            }
            if (func_00283000(0x51, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
                func_0026F088(arg0);
                func_00267DF0(arg0);
            }
        }
    }
}
