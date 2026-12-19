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
s32 func_002E2108(s32);                             /* extern */
M2C_UNK func_002E2130(s32, M2C_UNK);                /* extern */
s32 func_002F6C30(s32, void *, s32, s32, s32, void *, s32, s32, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_002F73C0(s32, M2C_UNK);                /* extern */
M2C_UNK func_002F76F0(s32, void *, s32, s32, void *, s32, s32, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_002F7880(s32);                         /* extern */
s32 func_00304278(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003044C8(s32, M2C_UNK);                /* extern */
M2C_UNK func_003044F0(s32, s32, s32);               /* extern */
M2C_UNK func_0031C8E0();                            /* extern */
M2C_UNK func_00323DA0(s32, s32);                    /* extern */
M2C_UNK func_00323E78(s32);                         /* extern */
M2C_UNK func_0032A530(s32);                         /* extern */
s32 func_003473E0(s32);                             /* extern */
M2C_UNK func_003473F8(s32, M2C_UNK, s32 *);         /* extern */
M2C_UNK func_00347988(s32, void **, M2C_UNK *, void *, s16, M2C_UNK *, s32, s32); /* extern */
s32 func_00347AE8(s32);                             /* extern */
s32 func_00347B08(s32);                             /* extern */
s32 func_00355BB0(s32);                             /* extern */
M2C_UNK func_00355BD0(s32, M2C_UNK, s32 *);         /* extern */
s32 func_0035A118(s32);                             /* extern */
M2C_UNK func_0035A158(s32, M2C_UNK, s32 *);         /* extern */
s32 func_003E30F0(s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_003E35D8(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003E6330(void *);                      /* extern */
M2C_UNK func_003EACD8(void *, s32);                 /* extern */
s32 func_003FE480(s32);                             /* extern */
M2C_UNK func_003FE518(s32, M2C_UNK, s32 *);         /* extern */
M2C_UNK func_00403E38(s32);                         /* extern */
M2C_UNK func_00406EB8(s32, M2C_UNK);                /* extern */
M2C_UNK func_004105B0(M2C_UNK *);                   /* extern */
M2C_UNK func_004106E0(M2C_UNK *);                   /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_004C7374(void **, M2C_UNK, M2C_UNK);   /* extern */
extern void *D_0055F930;
extern s32 D_0055F934;
extern s32 D_0055F938;
extern M2C_UNK *D_0055F954;
extern s32 D_0055F958;
extern s32 D_0055F95C;
extern s32 D_0055F960;
extern s32 D_0055F964;
extern s32 D_0055F968;
extern M2C_UNK D_0055F970;
extern s32 D_0055F978;
extern s32 D_0055F97C;
extern M2C_UNK D_0055F980;
extern s32 D_0055F984;
extern s32 D_0055F988;
extern s32 D_0055F98C;
extern s32 D_0055F990;
extern s32 D_0055F99C;
extern s32 D_0055F9DC;
extern s32 D_0055F9EC;
extern s32 D_0055F9F0;
extern s32 D_0055F9F4;
extern s32 D_0055FA04;
extern s32 D_0056167C;
extern s32 D_00561680;
extern M2C_UNK D_00601D98;
extern M2C_UNK D_00601DA0;
extern M2C_UNK D_0063CF58;
extern M2C_UNK D_0063CF68;
extern M2C_UNK D_0063CF78;
extern M2C_UNK D_0063CF88;

void func_0031CA00(s32 arg0) {
    void *sp20;
    s32 sp2C;
    M2C_UNK *sp30;
    void *sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    void *sp6C;
    s16 sp70;
    s32 sp28C;
    s32 sp290;
    s32 sp2A0;
    M2C_UNK *temp_9;
    s32 temp_2;

    sp2A0 = arg0;
    func_0031C8E0();
    if (D_0055F9DC != 0) {
        func_003473F8(D_0055F9DC, 3, &D_0055F9EC);
        D_0055F9DC = 0;
    }
    if (D_0055F9EC != 0) {
        func_00355BD0(D_0055F9EC, 3, &D_0055F9EC);
        D_0055F9EC = 0;
    }
    if (D_0055F984 != 0) {
        func_002DF1F0(D_0055F984, 3);
        D_0055F984 = 0;
    }
    if (D_0055F99C != 0) {
        func_003044C8(D_0055F99C, 3);
        D_0055F99C = 0;
    }
    if (D_0055F9F4 != 0) {
        func_002E2130(D_0055F9F4, 3);
        D_0055F9F4 = 0;
    }
    func_004106E0(M2C_FIELD(D_0055F930, M2C_UNK **, 0x2C));
    func_004105B0(M2C_FIELD(D_0055F930, M2C_UNK **, 0x2C));
    if (sp2A0 == 1) {
        func_003E6330(D_0055F930);
        func_002F7880(M2C_FIELD(&D_0055F980, s32 *, 0));
        func_00403E38(func_00347AE8(D_0056167C));
    } else {
        if (M2C_FIELD(&D_0055F980, s32 *, 0) != 0) {
            func_002F73C0(M2C_FIELD(&D_0055F980, s32 *, 0), 3);
            M2C_FIELD(&D_0055F980, s32 *, -0x680) = 0;
        }
        if (D_0055F990 != 0) {
            func_0035A158(D_0055F990, 3, &D_0055F9F0);
            D_0055F990 = 0;
        }
        if (D_0055F9F0 != 0) {
            func_003FE518(D_0055F9F0, 3, &D_0055F9F0);
            D_0055F9F0 = 0;
        }
        D_0055F990 = func_0035A118(func_004BD7E0(0x10, 0x4B));
        func_004C7374(&sp6C, 0, 0x228);
        func_004C7374(&sp20, 0, 0x274);
        sp20 = D_0055F930;
        sp2C = D_0055F97C;
        temp_9 = M2C_FIELD(D_0055F930, M2C_UNK **, 0x2C);
        sp30 = temp_9;
        sp4C = D_0055F95C;
        sp50 = D_0055F960;
        sp58 = D_0055F958;
        sp34 = M2C_FIELD(&D_0055F970, void **, 0);
        sp38 = M2C_FIELD(&D_0055F970, s32 *, 4);
        sp3C = D_0055F978;
        sp54 = D_0055F964;
        sp5C = D_0055F968;
        sp6C = M2C_FIELD(&D_00601D98, void **, 0);
        sp70 = M2C_FIELD(&D_00601D98, s16 *, 4);
        sp290 = M2C_FIELD(&D_0063CF88, s32 *, 0x10);
        sp28C = M2C_FIELD(&D_0063CF88, s32 *, 4);
        func_00347988(D_0056167C, &sp20, &D_00601D98, M2C_FIELD(&D_00601D98, void **, 0), M2C_FIELD(&D_00601D98, s16 *, 4), temp_9, D_0055F960, D_0055F95C);
        func_004C7374(&sp20, 0, 0x274);
        sp58 = D_0055F958;
        sp5C = D_0055F968;
        sp2C = D_0055F97C;
        sp20 = D_0055F930;
        sp30 = D_0055F954;
        sp4C = D_0055F95C;
        sp50 = D_0055F960;
        sp54 = D_0055F964;
        sp34 = M2C_FIELD(&D_0055F970, void **, 0);
        sp38 = M2C_FIELD(&D_0055F970, s32 *, 4);
        sp3C = D_0055F978;
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($a5) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, ($a5) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x73($sp) */);
        sp290 = M2C_FIELD(&D_0063CF88, s32 *, 0x14);
        sp28C = M2C_FIELD(&D_0063CF88, s32 *, 8);
        func_00347988(D_00561680, &sp20, M2C_ERROR(/* unknown instruction: sdr $a2, 0x6c($sp) */), M2C_FIELD(&D_0055F970, void **, 0), (s16) M2C_FIELD(&D_0055F970, s32 *, 4), &D_00601DA0, D_0055F960, D_0055F97C);
        D_0055F9F0 = func_003FE480(func_004BD7E0(0x28, 0x4B));
        func_003EACD8(D_0055F930, func_00347AE8(D_0056167C));
    }
    D_0055F938 = func_003E30F0(func_00347B08(D_0056167C), &D_0063CF58, &D_0063CF68, &D_0063CF78, 0, 0, 0);
    D_0055F934 = func_003E35D8(func_00347B08(D_0056167C), 0);
    D_0055F9F4 = func_002E2108(func_004BD7E0(8, 0x4B));
    D_0055F9DC = func_003473E0(func_004BD7E0(0x10, 0x4B));
    D_0055F9EC = func_00355BB0(func_004BD7E0(0x1C, 0x4B));
    func_00323DA0(D_0055FA04, D_0055F988);
    func_00323E78(D_0055FA04);
    func_0032A530(D_0055FA04);
    func_00406EB8(D_0055F97C, 0x461C4000);
    temp_2 = func_00304278(func_004BD7E0(0x24, 0x4B), 0xC8);
    D_0055F99C = temp_2;
    func_003044F0(temp_2, D_0055F988, D_0055F98C);
    if (sp2A0 == 1) {
        func_002F76F0(M2C_FIELD(&D_0055F980, s32 *, 0), D_0055F930, D_0055F958, D_0055F95C, M2C_FIELD(&D_0055F970, void **, 0), M2C_FIELD(&D_0055F970, s32 *, 4), D_0055F978, M2C_FIELD(D_0055F930, M2C_UNK **, 0x2C), D_0055F988, D_0055F98C);
        return;
    }
    M2C_FIELD(&D_0055F980, s32 *, 0) = func_002F6C30(func_004BD7E0(0x330, 0x4B), D_0055F930, D_0055F958, D_0055F95C, D_0055F968, M2C_FIELD(&D_0055F970, void **, 0), M2C_FIELD(&D_0055F970, s32 *, 4), D_0055F978, M2C_FIELD(D_0055F930, M2C_UNK **, 0x2C), D_0055F988, D_0055F98C);
}
