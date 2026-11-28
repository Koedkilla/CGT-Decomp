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
M2C_UNK func_00101770();                         /* extern */
M2C_UNK func_00116210();               /* extern */
M2C_UNK func_00116260();               /* extern */
M2C_UNK func_0014B8D0();                      /* extern */
M2C_UNK func_0014DF18();        /* extern */
M2C_UNK func_0014E980();              /* extern */
void *func_0014EE88();                /* extern */
M2C_UNK func_002DE1E0();                    /* extern */
M2C_UNK func_002F61E8();            /* extern */
M2C_UNK func_002F8B70();                      /* extern */
M2C_UNK func_002FDA60();      /* extern */
M2C_UNK func_002FDA98();                      /* extern */
M2C_UNK func_002FDBB8();                 /* extern */
M2C_UNK func_002FE890();              /* extern */
M2C_UNK func_002FE898();         /* extern */
M2C_UNK func_0030F0A0();                         /* extern */
M2C_UNK func_00318C10(); /* extern */
M2C_UNK func_00318D10();   /* extern */
M2C_UNK func_0031E310();                         /* extern */
M2C_UNK func_0031E768();        /* extern */
s128 *func_00328770();                      /* extern */
s128 *func_003287A0();                /* extern */
f32 func_0032FE70(); /* extern */
M2C_UNK func_00330E90();                         /* extern */
M2C_UNK func_00331380();                         /* extern */
M2C_UNK func_003411E0();     /* extern */
M2C_UNK func_00352BD0();                         /* extern */
M2C_UNK func_0035D520();                    /* extern */
M2C_UNK func_00391B98();                    /* extern */
M2C_UNK func_003E5B48();                            /* extern */
M2C_UNK func_003E65F8();             /* extern */
M2C_UNK func_003E6A70();    /* extern */
M2C_UNK func_003EA670();             /* extern */
M2C_UNK func_003ED8D8();       /* extern */
M2C_UNK func_003EDBF0();                         /* extern */
M2C_UNK func_003EFE40();           /* extern */
M2C_UNK func_00406EB8();                    /* extern */
M2C_UNK func_00406F88();                         /* extern */
M2C_UNK func_00407170();                         /* extern */
s32 func_00407BB0();                     /* extern */
M2C_UNK func_0040C1D0();                         /* extern */
M2C_UNK func_004120D0();         /* extern */
M2C_UNK func_00419DA0();                         /* extern */
M2C_UNK func_0041B288();                      /* extern */
M2C_UNK func_00425EC0();                   /* extern */
extern s32 D_00551FB8;
extern s32 D_00552068;
extern s32 D_005520F4;
extern u16 D_005520F8;
extern s32 D_00552240;
extern s32 D_00552E4C;
extern void *D_0055F930;
extern s32 D_0055F968;
extern s32 D_0055F97C;
extern void *D_0055F980;
extern s32 D_0055F994;
extern M2C_UNK D_0055F9B8;
extern s32 D_0055F9D8;
extern s32 D_0055F9E4;
extern void *D_0055F9FC;
extern s32 D_0055FA00;
extern s32 D_0055FA04;
extern s32 D_0055FA28;
extern void *D_0055FA38;
extern s32 D_0055FA3C;
extern s32 D_00567578;
extern s32 D_006262C8;
extern M2C_UNK D_00627098;
extern M2C_UNK D_0063DE90;
extern M2C_UNK D_007A63A0;
extern M2C_UNK func_00228BC0;

void func_0016BD50(s32 arg0) {
    s128 sp10;
    s128 sp20;
    s128 sp30;
    f32 temp_f0;
    f32 var_f12;
    s32 *temp_4_3;
    s32 temp_17;
    s32 temp_4;
    s32 temp_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_4_2;

    if (arg0 == 0) {
        func_003411E0(&D_0063DE90, M2C_FIELD(D_0055F980, s32 *, 0xD4), 0x50);
    }
    temp_4 = arg0 * 4;
    temp_5 = M2C_FIELD(*(temp_4 + &D_0055F9B8), s32 *, 0x2E4);
    if (temp_5 != 0) {
        func_003EFE40(M2C_FIELD(D_0055F930, s32 *, 0x14), temp_5, 1);
    }
    func_0014B8D0(func_0014EE88(&D_00627098, arg0));
    func_00406EB8(D_0055F97C, M2C_FIELD(D_0055F980, f32 *, 0x24C));
    func_002FDA98(D_0055F980);
    sp10 = *func_003287A0(D_0055FA04, M2C_FIELD((D_0055FA04 + temp_4), s32 *, 0x10), *func_00328770(D_0055FA04, M2C_FIELD((D_0055FA04 + temp_4), s32 *, 0x10)));
    func_004120D0(M2C_FIELD(D_0055F930, s32 *, 0x2C), m2c_sp, &sp10);
    func_003EA670(D_0055F930, 1);
    func_002FDA60(D_0055F980, m2c_sp, &sp10);
    func_003EA670(D_0055F930, 0);
    func_003E65F8(D_0055F930, 1);
    func_00425EC0(&D_007A63A0);
    func_002F8B70(D_0055F980);
    func_0031E310(D_0055F9D8);
    temp_4_2 = D_0055F930;
    if (D_0055F968 != 0) {
        func_003EA670(temp_4_2, 0);
        func_00419DA0(D_0055F968);
    }
    func_003EA670(temp_4_2, 1);
    func_0040C1D0(D_0055F994);
    if (M2C_FIELD(D_0055F930, s32 *, 0x1D0) != 0) {
        M2C_FIELD(D_0055F930, s32 *, 0x1D0) = 0;
        func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x10, 0);
    }
    func_002FE890(D_0055F980, m2c_sp);
    func_00101770(D_00552068);
    func_0035D520(D_0055FA00, arg0);
    M2C_FIELD(D_0055FA38, s16 *, 0xC) = 2;
    M2C_FIELD(D_0055FA38, s32 *, 8) = (s32) M2C_FIELD(D_0055F980, s32 *, 0xD4);
    func_0031E768(D_0055FA38, arg0, &D_0055FA38);
    func_002DE1E0(D_0055FA3C, arg0);
    func_00318D10(D_0055F9C0, 0, arg0, &func_00228BC0 + 8);
    func_0030F0A0(D_0055FA28);
    func_002FDBB8(D_0055F980, arg0);
    func_002FE898(D_0055F980, m2c_sp, arg0);
    func_00318C10(D_0055F9C0, 1, func_00116260);
    temp_2 = func_0014EE88(&D_00627098, arg0);
    temp_4_3 = M2C_FIELD(temp_2, s32 **, 0x3E0);
    if (temp_4_3 != NULL) {
        if ((*temp_4_3 == 1) && (M2C_FIELD(M2C_FIELD(temp_2, void **, 0x10), s32 *, 8) == 2)) {
            func_00116210(temp_4_3, temp_2);
        }
    }
    if (M2C_FIELD(M2C_FIELD(D_0055F980, void **, 0xAC), s32 *, 0x50) != 0) {
        func_00330E90(*(temp_4 + &D_0055F9B8));
    }
    func_00318C10(D_0055F9C0, 1, func_00116210);
    func_003E6A70(D_0055F930, 6, 0);
    if (M2C_FIELD(D_0055F930, s32 *, 0x240) != 0) {
        M2C_FIELD(D_0055F930, s32 *, 0x240) = 0;
        func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x2C, 0);
    }
    if (D_006262C8 == 0) {
        func_0041B288(D_0055F930);
    }
    func_00407170(D_00567578);
    func_00406F88(D_00567578);
    if (M2C_FIELD(D_0055F9FC, s32 *, 0x20) == 1) {
        sp20 = M2C_FIELD(D_0055F9FC, s128 *, 0x30);
        temp_17 = func_00407BB0(D_00567578, &sp20);
        sp30 = *func_00328770(D_0055FA04, M2C_FIELD((D_0055FA04 + temp_4), s32 *, 0x10));
        temp_f0 = func_0032FE70(*(temp_4 + &D_0055F9B8), &sp20, 0x7D0, 0xFF, 0xFF, 0xFF, &sp30, temp_17);
        if (temp_f0 > 0.0f) {
            if (!(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
                temp_2_2 = func_0014EE88(&D_00627098, arg0);
                if (temp_2_2 != NULL) {
                    var_f12 = temp_f0 * 0.02f;
                    if (var_f12 > 1.0f) {
                        var_f12 = 1.0f;
                    }
                    func_0014DF18(temp_2_2, 6, var_f12);
                }
            }
        }
    }
    if (((D_00552E4C == 0x14) || (M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) && (D_00552240 == 1) && ((((s32) M2C_FIELD(D_0055F980, s32 *, 0x1FC) >> 7) & 1) == D_00552240)) {
        func_00331380(*(temp_4 + &D_0055F9B8));
    }
    func_0014E980(&D_00627098, arg0);
    if (D_005520F4 != 0) {
        func_00391B98(D_0055F9E4, D_005520F8);
    }
    if (D_00551FB8 != 0) {
        func_003E5B48();
    }
    func_002F61E8(D_0055F980, arg0, D_00567578);
    func_00352BD0(M2C_FIELD(D_0055F980, s32 *, 0x258));
    func_003EDBF0(M2C_FIELD(D_0055F930, s32 *, 0x14));
}
