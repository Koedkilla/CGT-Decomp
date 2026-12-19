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

s32 func_001265C0(u32);                             /* extern */
M2C_UNK func_002FE7F8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0030FC40(M2C_UNK *, s32, M2C_UNK);     /* extern */
void *func_0030FE50(M2C_UNK *, s32);                /* extern */
M2C_UNK func_0031B9F8(s32);                         /* extern */
M2C_UNK func_00337A98(s32, s32);                    /* extern */
M2C_UNK func_00340DD8(M2C_UNK *, u32);              /* extern */
M2C_UNK func_00347068(M2C_UNK *);                   /* extern */
M2C_UNK func_00350450(s32);                         /* extern */
M2C_UNK func_00362E90(s32);                         /* extern */
M2C_UNK func_003E6698(void *, s32, M2C_UNK, f32, f32, M2C_UNK); /* extern */
M2C_UNK func_003E6948(void *, f32);                 /* extern */
M2C_UNK func_003E69C8(void *, f32);                 /* extern */
M2C_UNK func_003E6A70(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003EA670(void *, M2C_UNK);             /* extern */
M2C_UNK func_003EB7E0(void *, s32, s32);            /* extern */
M2C_UNK func_003EBC18(void *, s32);                 /* extern */
M2C_UNK func_003ED8D8(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_003EDA58(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003EE220(void *, M2C_UNK, u32);        /* extern */
M2C_UNK func_003EF938(void *);                      /* extern */
f32 func_003F2868(void *, M2C_UNK, f32);            /* extern */
M2C_UNK func_003F3110(void *, s32, s32, s32, M2C_UNK); /* extern */
M2C_UNK func_003F3F90(void *, M2C_UNK);             /* extern */
M2C_UNK func_003F4118(void *);                      /* extern */
M2C_UNK func_00406EB8(s32, f32);                    /* extern */
f32 func_00406F50(s32);                             /* extern */
M2C_UNK func_004070C0(s32, f32, f32, f32);          /* extern */
M2C_UNK func_00416B80(s32);                         /* extern */
M2C_UNK func_00419DA0(s32 *);                       /* extern */
M2C_UNK func_00425F00(M2C_UNK *);                   /* extern */
extern s32 D_0055F714;
extern s32 D_0055F728;
extern s32 D_0055F72C;
extern s32 D_0055F730;
extern s32 D_0055F794;
extern s32 D_0055F810;
extern s32 D_0055F814;
extern s32 D_0055F818;
extern s32 D_0055F81C;
extern s32 D_0055F820;
extern void *D_0055F930;
extern s32 *D_0055F960;
extern s32 *D_0055F964;
extern s32 D_0055F97C;
extern void *D_0055F980;
extern M2C_UNK D_0055F9B8;
extern s32 D_0055FA20;
extern s32 D_0055FA30;
extern u32 D_0055FA48;
extern M2C_UNK D_0063CC58;
extern s32 D_0063CC8C;
extern M2C_UNK D_0063DE90;
extern M2C_UNK D_00640490;
extern M2C_UNK D_007A63A0;

void func_002FDBB8(void *arg0, s32 arg1) {
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    s32 temp_4;
    s32 temp_6;
    s32 var_21;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_5;
    s32 var_6;
    s32 var_7;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *var_4;

    if (!(M2C_FIELD(arg0, s32 *, 0xBC) & (1 << D_0055FA48))) {
        if (D_0055F794 == 0) {
            if (func_001265C0(D_0055FA48) == 0) {
                func_00350450(M2C_FIELD(arg0, s32 *, 0xAC));
            }
        }
    }
    func_00419DA0(D_0055F964);
    *D_0055F964 = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0);
    var_2 = M2C_FIELD(temp_3, s32 *, 0x2B8);
    if (var_2 != 1) {
        M2C_FIELD(temp_3, s32 *, 0x2B8) = 1;
        func_003ED8D8(M2C_FIELD(temp_3, void **, 0x14), 0x4A, 1);
        var_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x2B8);
    }
    if (var_2 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x2B8) = 0;
        func_003ED8D8(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14), 0x4A, 0);
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0);
    var_2_2 = M2C_FIELD(temp_3_2, s32 *, 0x1A4);
    if (var_2_2 != 1) {
        M2C_FIELD(temp_3_2, s32 *, 0x1A4) = 1;
        func_003ED8D8(M2C_FIELD(temp_3_2, void **, 0x14), 5, 1);
        var_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x1A4);
    }
    if (var_2_2 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x1A4) = 0;
        func_003ED8D8(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14), 5, 0);
    }
    func_003EDA58(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14), 0x4B, 0);
    if (D_0055FA20 != 0) {
        func_0031B9F8(D_0055FA20);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_3, s32 *, 0x240) != 0) {
        M2C_FIELD(temp_3_3, s32 *, 0x240) = 0;
        func_003ED8D8(M2C_FIELD(temp_3_3, void **, 0x14), 0x2C, 0);
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_4, s32 *, 0x1A0) != 1) {
        M2C_FIELD(temp_3_4, s32 *, 0x1A0) = 1;
        func_003ED8D8(M2C_FIELD(temp_3_4, void **, 0x14), 4, 1);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_00337A98(temp_4, arg1);
    }
    if (D_0055F810 == 0) {
        if ((u32) D_0055FA48 < 2U) {
            var_2_3 = M2C_FIELD((D_0055F980 + (D_0055FA48 * 4)), s32 *, 0x2C4);
        } else {
            var_2_3 = 0;
        }
        if (var_2_3 != 0) {
            if (D_0055F814 != 0) {
                func_003F3F90(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14), 0);
                func_003EA670(M2C_FIELD(arg0, void **, 0), 1);
            } else {
                goto block_30;
            }
        } else {
block_30:
            func_003F3F90(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14), 0x80);
        }
        func_002FE7F8(arg0, 0);
        if ((u32) D_0055FA48 < 2U) {
            var_2_4 = M2C_FIELD((D_0055F980 + (D_0055FA48 * 4)), s32 *, 0x2C4);
        } else {
            var_2_4 = 0;
        }
        if ((var_2_4 != 0) && (D_0055F814 != 0)) {
            func_003F3110(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14), D_0055F818, D_0055F81C, D_0055F820, 1);
            func_003F4118(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14));
        } else {
            temp_3_5 = M2C_FIELD(arg0, void **, 0);
            if (M2C_FIELD(temp_3_5, s32 *, 0x108) != 0) {
                if (D_0055F728 != 0) {
                    func_003EBC18(M2C_FIELD(temp_3_5, void **, 0x14), D_0055F728);
                }
                if (D_0055F72C != 0) {
                    func_003EB7E0(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14), D_0055F72C, D_0055F730);
                    func_003F4118(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14));
                }
            }
        }
    }
    func_00425F00(&D_007A63A0);
    if (D_0055F810 == 0) {
        if ((u32) D_0055FA48 < 2U) {
            var_2_5 = M2C_FIELD((D_0055F980 + (D_0055FA48 * 4)), s32 *, 0x2C4);
        } else {
            var_2_5 = 0;
        }
        if ((var_2_5 != 0) && (D_0055F814 != 0)) {
            func_003F3F90(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14), 0);
            func_003EA670(M2C_FIELD(arg0, void **, 0), 1);
        }
        func_002FE7F8(arg0, 1);
        if ((u32) D_0055FA48 < 2U) {
            var_2_6 = M2C_FIELD((D_0055F980 + (D_0055FA48 * 4)), s32 *, 0x2C4);
        } else {
            var_2_6 = 0;
        }
        if ((var_2_6 != 0) && (D_0055F814 != 0)) {
            func_003F3110(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14), D_0055F818, D_0055F81C, D_0055F820, 1);
            func_003F4118(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14));
        }
    }
    temp_2 = M2C_FIELD(arg0, void **, 0);
    temp_6 = M2C_FIELD(temp_2, s32 *, 0x1A4);
    var_21 = temp_6;
    if (temp_6 != 1) {
        M2C_FIELD(temp_2, s32 *, 0x1A4) = 1;
        func_003ED8D8(M2C_FIELD(temp_2, void **, 0x14), 5, 1);
    } else {
        var_21 = 1;
    }
    temp_3_6 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_6, s32 *, 0x1D0) != 0) {
        M2C_FIELD(temp_3_6, s32 *, 0x1D0) = 0;
        func_003ED8D8(M2C_FIELD(temp_3_6, void **, 0x14), 0x10, 0);
    }
    temp_f22 = func_003F2868(M2C_FIELD(D_0055F930, void **, 0x14), 1, 1.0f);
    func_003EA670(M2C_FIELD(arg0, void **, 0), 1);
    if ((u32) D_0055FA48 < 2U) {
        var_2_7 = M2C_FIELD((D_0055F980 + (D_0055FA48 * 4)), s32 *, 0x2C4);
    } else {
        var_2_7 = 0;
    }
    if (var_2_7 != 0) {
        func_0030FC40(&D_0063CC58, M2C_FIELD(D_0055F980, s32 *, 0x2CC), 1);
        func_003EE220(M2C_FIELD(D_0055F930, void **, 0x14), 0x3D, M2C_FIELD(D_0055F930, u32 *, 0x1D8));
        temp_2_2 = func_0030FE50(&D_0063CC58, M2C_FIELD(D_0055F980, s32 *, 0x2CC));
        temp_f21 = M2C_FIELD(temp_2_2, f32 *, 0xC);
        temp_f20 = M2C_FIELD(temp_2_2, f32 *, 8);
        func_003E69C8(D_0055F930, temp_f21);
        func_003E6948(D_0055F930, temp_f20);
        func_00406EB8(D_0055F97C, temp_f21);
        func_004070C0(D_0055F97C, func_00406F50(D_0055F97C), M2C_FIELD(D_0055F980, f32 *, 0x248), M2C_FIELD(D_0055F980, f32 *, 0x24C));
        func_00406EB8(D_0055F97C, temp_f21);
    } else {
        temp_2_3 = M2C_FIELD(D_0055F980, void **, 0xAC);
        func_003E6698(M2C_FIELD(arg0, void **, 0), M2C_FIELD(temp_2_3, s32 *, 0), 1, M2C_FIELD(temp_2_3, f32 *, 8), M2C_FIELD(temp_2_3, f32 *, 0x10), 0x3F800000);
        func_004070C0(D_0055F97C, func_00406F50(D_0055F97C), M2C_FIELD(D_0055F980, f32 *, 0x248), M2C_FIELD(D_0055F980, f32 *, 0x24C));
    }
    D_0063CC8C = -2;
    func_00419DA0(M2C_FIELD(arg0, s32 **, 0xB4));
    temp_16 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_16, s32 *, 0x1BC) != 1) {
        M2C_FIELD(temp_16, s32 *, 0x1BC) = 1;
        func_003ED8D8(M2C_FIELD(temp_16, void **, 0x14), 0xB, 1);
    }
    if (M2C_FIELD(temp_16, s32 *, 0x1A4) != 0) {
        M2C_FIELD(temp_16, s32 *, 0x1A4) = 0;
        func_003ED8D8(M2C_FIELD(temp_16, void **, 0x14), 5, 0);
    }
    if (D_0055F960 != NULL) {
        func_003F3F90(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14), 0);
        func_003EA670(M2C_FIELD(arg0, void **, 0), 1);
        temp_16_2 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_16_2, s32 *, 0x1BC) != 0) {
            M2C_FIELD(temp_16_2, s32 *, 0x1BC) = 0;
            func_003ED8D8(M2C_FIELD(temp_16_2, void **, 0x14), 0xB, 0);
        }
        if (M2C_FIELD(temp_16_2, s32 *, 0x1A4) != 1) {
            M2C_FIELD(temp_16_2, s32 *, 0x1A4) = 1;
            func_003ED8D8(M2C_FIELD(temp_16_2, void **, 0x14), 5, 1);
        }
        func_00419DA0(D_0055F960);
        if ((u32) D_0055FA48 < 2U) {
            var_2_8 = M2C_FIELD((D_0055F980 + (D_0055FA48 * 4)), s32 *, 0x2C4);
        } else {
            var_2_8 = 0;
        }
        var_5 = 0xFF;
        if (var_2_8 != 0) {
            var_6 = 0;
            var_7 = 0;
            var_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14);
            goto block_85;
        }
        temp_2_4 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(*((D_0055FA48 * 4) + &D_0055F9B8), s32 *, 0x9C) == 1) {
            var_4 = M2C_FIELD(temp_2_4, void **, 0x14);
            var_5 = 0x80;
            if (!(M2C_FIELD(var_4, s32 *, 0xDE0) & 8)) {
                func_003F3110(var_4, 0x30, 0x80, 0x30, 5);
            } else {
                var_6 = 0xF0;
                var_7 = 0x80;
block_85:
                func_003F3110(var_4, var_5, var_6, var_7, 1);
            }
        } else {
            func_003F3110(M2C_FIELD(temp_2_4, void **, 0x14), 0x60, 0x60, 0x60, 1);
        }
        func_003F4118(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14));
        temp_16_3 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_16_3, s32 *, 0x1BC) != 1) {
            M2C_FIELD(temp_16_3, s32 *, 0x1BC) = 1;
            func_003ED8D8(M2C_FIELD(temp_16_3, void **, 0x14), 0xB, 1);
        }
        if (M2C_FIELD(temp_16_3, s32 *, 0x1A4) != 0) {
            M2C_FIELD(temp_16_3, s32 *, 0x1A4) = 0;
            func_003ED8D8(M2C_FIELD(temp_16_3, void **, 0x14), 5, 0);
        }
        func_003EA670(M2C_FIELD(arg0, void **, 0), 1);
    }
    func_003F2868(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x14), 1, temp_f22);
    temp_3_7 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_7, s32 *, 0x1A4) != var_21) {
        M2C_FIELD(temp_3_7, s32 *, 0x1A4) = var_21;
        func_003ED8D8(M2C_FIELD(temp_3_7, void **, 0x14), 5, var_21);
    }
    func_003E6A70(M2C_FIELD(arg0, void **, 0), 2, 0);
    temp_3_8 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_8, s32 *, 0x1A0) != 0) {
        M2C_FIELD(temp_3_8, s32 *, 0x1A0) = 0;
        func_003ED8D8(M2C_FIELD(temp_3_8, void **, 0x14), 4, 0);
    }
    func_00340DD8(&D_0063DE90, D_0055FA48);
    func_00347068(&D_00640490);
    func_00362E90(D_0055FA30);
    temp_3_9 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_9, s32 *, 0x1A0) != 0) {
        M2C_FIELD(temp_3_9, s32 *, 0x1A0) = 0;
        func_003ED8D8(M2C_FIELD(temp_3_9, void **, 0x14), 4, 0);
    }
    func_00416B80(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x2C));
    temp_3_10 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_10, s32 *, 0x1A0) != 1) {
        M2C_FIELD(temp_3_10, s32 *, 0x1A0) = 1;
        func_003ED8D8(M2C_FIELD(temp_3_10, void **, 0x14), 4, 1);
    }
    temp_16_4 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_16_4, s32 *, 0x1BC) != 1) {
        M2C_FIELD(temp_16_4, s32 *, 0x1BC) = 1;
        func_003ED8D8(M2C_FIELD(temp_16_4, void **, 0x14), 0xB, 1);
    }
    if (M2C_FIELD(temp_16_4, s32 *, 0x1A4) != 0) {
        M2C_FIELD(temp_16_4, s32 *, 0x1A4) = 0;
        func_003ED8D8(M2C_FIELD(temp_16_4, void **, 0x14), 5, 0);
    }
    func_003EF938(M2C_FIELD(D_0055F930, void **, 0x14));
    D_0055F714 += 1;
}
