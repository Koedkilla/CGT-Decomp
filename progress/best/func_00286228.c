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
M2C_UNK func_00251C58();                /* extern */
M2C_UNK func_00251E98();                /* extern */
M2C_UNK func_00286A30();         /* extern */
M2C_UNK func_00287D38();         /* extern */
s32 func_00287F30();                          /* extern */
s16 *func_00320F50();                   /* extern */
M2C_UNK func_00386268(); /* extern */
void *func_003C1C00();               /* extern */
M2C_UNK func_003D7658();             /* extern */
M2C_UNK func_003D7740(); /* extern */
M2C_UNK func_004C5DA0(); /* extern */
extern M2C_UNK D_0054EEC0;
extern s32 D_005520AC;
extern void *D_0055F98C;
extern M2C_UNK D_005FA608;
extern M2C_UNK D_005FA610;
extern M2C_UNK D_005FA618;
extern M2C_UNK D_006236B0;

void func_00286228(void *arg0) {
    s16 sp400;
    s16 sp480;
    s16 *sp500;
    void *sp504;
    void *sp508;
    void *sp50C;
    s16 *sp510;
    s16 *sp514;
    s16 *sp518;
    M2C_UNK var_5;
    s32 temp_2;
    s32 var_19;
    s32 var_20;
    u32 temp_3;
    void *temp_17;
    void *temp_22;
    void *temp_23;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_30;
    void *temp_3_2;
    void *temp_4;
    void *var_16;

    var_19 = 0;
    temp_4 = M2C_FIELD(arg0, void **, 0x30);
    sp510 = NULL;
    sp500 = NULL;
    sp514 = NULL;
    sp518 = NULL;
    if (temp_4 != NULL) {
        temp_3 = M2C_FIELD(temp_4, u32 *, 0x10);
        if (temp_3 != 0x8EBF5F01) {
            if (temp_3 <= 0x8EBF5F01U) {
                if (temp_3 != 0x31E56B2A) {
                    var_16 = arg0 + 0x24;
                    if (temp_3 != 0x7183A528) {

                    } else {
                        var_19 = 4;
                        goto block_16;
                    }
                } else {
                    var_19 = 2;
                    goto block_16;
                }
            } else {
                if (temp_3 == 0x9302E8EA) {
                    var_19 = 3;
                    goto block_16;
                }
                var_16 = arg0 + 0x24;
                if (temp_3 != 0xFE308F35) {

                } else {
                    var_19 = 1;
                    goto block_16;
                }
            }
        } else {
            temp_2 = func_00287F30(temp_4);
            if ((u32) (temp_2 - 1) < 0xFU) {
                var_19 = (temp_2 + 8) & 0xFFFF;
            }
block_16:
            var_16 = arg0 + 0x24;
        }
        temp_23 = func_003C1C00(var_16, 0x9DEFC20A);
        temp_22 = func_003C1C00(var_16, 0xC25B4A3D);
        temp_30 = func_003C1C00(var_16, 0xF60B40EC);
        temp_17 = func_003C1C00(var_16, 0x15129CD6);
        sp504 = func_003C1C00(var_16, 0x5B4A3DEF);
        sp508 = func_003C1C00(var_16, 0x5B4A3D34);
        sp50C = func_003C1C00(var_16, 0x5B4A3D82);
        if (var_19 != 0) {
            var_20 = 0;
            if (var_19 < 5) {
                var_20 = var_19 != 0;
            }
            temp_3_2 = M2C_FIELD(arg0, void **, 0x7C);
            func_00386268(&D_006236B0, M2C_FIELD(temp_3_2, s32 *, 0x124), M2C_FIELD(temp_3_2, s32 *, 0x120), var_19, &sp500);
            func_00287D38(arg0, var_19, temp_23);
            func_00286A30(arg0, var_19, temp_22);
            sp480 = 0;
            if (var_20 != 0) {
                sp500 = NULL;
                switch (var_19) {                   /* irregular */
                case 4:
                    temp_2_2 = M2C_FIELD(arg0, void **, 0x7C);
                    func_00386268(&D_006236B0, M2C_FIELD(temp_2_2, s32 *, 0x124), M2C_FIELD(temp_2_2, s32 *, 0x120), 4, &sp500);
                    sp518 = M2C_FIELD(&D_0054EEC0, s16 **, 0x30);
                    sp510 = M2C_FIELD(&D_0054EEC0, s16 **, 0x28);
                    sp514 = M2C_FIELD(&D_0054EEC0, s16 **, 0x2C);
                    if (M2C_FIELD(temp_17, s32 *, 0x48) != 0xE143D1F3) {
                        func_003D7658(temp_17, 0xE143D1F3);
                        M2C_FIELD(temp_17, s32 *, 0x40) = (s32) (M2C_FIELD(temp_17, s32 *, 0x40) | 0x01000000);
                        M2C_FIELD(temp_17, s32 *, 0x50) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
                        M2C_FIELD(temp_17, s32 *, 0x54) = 5;
                    }
                    func_004C5DA0(&sp400, &D_005FA608, func_00320F50(D_005520AC, 0x2B935825));
                    func_004C5DA0(&sp480, &D_005FA610, &sp400, sp500);
                    func_00251E98(M2C_FIELD(arg0, s32 *, 0x84), 1);
                    func_00251E98(M2C_FIELD(arg0, s32 *, 0x88), 0);
                    var_5 = 0;
block_36:
                    func_00251E98(M2C_FIELD(arg0, s32 *, 0x8C), var_5);
                    func_00251E98(M2C_FIELD(arg0, s32 *, 0x90), 0);
                    break;
                case 1:
                    temp_2_3 = M2C_FIELD(arg0, void **, 0x7C);
                    func_00386268(&D_006236B0, M2C_FIELD(temp_2_3, s32 *, 0x124), M2C_FIELD(temp_2_3, s32 *, 0x120), 1, &sp500);
                    sp518 = M2C_FIELD(&D_0054EEC0, s16 **, 0x24);
                    sp510 = M2C_FIELD(&D_0054EEC0, s16 **, 0x1C);
                    sp514 = M2C_FIELD(&D_0054EEC0, s16 **, 0x20);
                    if (M2C_FIELD(temp_17, s32 *, 0x48) != 0xE14371A8) {
                        func_003D7658(temp_17, 0xE14371A8);
                        M2C_FIELD(temp_17, s32 *, 0x40) = (s32) (M2C_FIELD(temp_17, s32 *, 0x40) | 0x01000000);
                        M2C_FIELD(temp_17, s32 *, 0x50) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
                        M2C_FIELD(temp_17, s32 *, 0x54) = 5;
                    }
                    func_004C5DA0(&sp400, &D_005FA608, func_00320F50(D_005520AC, 0x2B93F87E));
                    func_004C5DA0(&sp480, &D_005FA610, &sp400, sp500);
                    func_00251E98(M2C_FIELD(arg0, s32 *, 0x84), 0);
                    func_00251E98(M2C_FIELD(arg0, s32 *, 0x88), 1);
                    var_5 = 0;
                    goto block_36;
                case 2:
                    temp_2_4 = M2C_FIELD(arg0, void **, 0x7C);
                    func_00386268(&D_006236B0, M2C_FIELD(temp_2_4, s32 *, 0x124), M2C_FIELD(temp_2_4, s32 *, 0x120), 2, &sp500);
                    sp518 = M2C_FIELD(&D_0054EEC0, s16 **, 0x18);
                    sp510 = M2C_FIELD(&D_0054EEC0, s16 **, 0x10);
                    sp514 = M2C_FIELD(&D_0054EEC0, s16 **, 0x14);
                    if (M2C_FIELD(temp_17, s32 *, 0x48) != 0xE1436A33) {
                        func_003D7658(temp_17, 0xE1436A33);
                        M2C_FIELD(temp_17, s32 *, 0x40) = (s32) (M2C_FIELD(temp_17, s32 *, 0x40) | 0x01000000);
                        M2C_FIELD(temp_17, s32 *, 0x50) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
                        M2C_FIELD(temp_17, s32 *, 0x54) = 5;
                    }
                    func_004C5DA0(&sp400, &D_005FA608, func_00320F50(D_005520AC, 0x2B93E3E5));
                    func_004C5DA0(&sp480, &D_005FA610, &sp400, sp500);
                    func_00251E98(M2C_FIELD(arg0, s32 *, 0x84), 0);
                    func_00251E98(M2C_FIELD(arg0, s32 *, 0x88), 0);
                    var_5 = 1;
                    goto block_36;
                case 3:
                    temp_2_5 = M2C_FIELD(arg0, void **, 0x7C);
                    func_00386268(&D_006236B0, M2C_FIELD(temp_2_5, s32 *, 0x124), M2C_FIELD(temp_2_5, s32 *, 0x120), 3, &sp500);
                    sp518 = M2C_FIELD(&D_0054EEC0, s16 **, 0xC);
                    sp510 = M2C_FIELD(&D_0054EEC0, s16 **, 4);
                    sp514 = M2C_FIELD(&D_0054EEC0, s16 **, 8);
                    if (M2C_FIELD(temp_17, s32 *, 0x48) != 0xE1433C28) {
                        func_003D7658(temp_17, 0xE1433C28);
                        M2C_FIELD(temp_17, s32 *, 0x40) = (s32) (M2C_FIELD(temp_17, s32 *, 0x40) | 0x01000000);
                        M2C_FIELD(temp_17, s32 *, 0x50) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
                        M2C_FIELD(temp_17, s32 *, 0x54) = 5;
                    }
                    func_004C5DA0(&sp400, &D_005FA608, func_00320F50(D_005520AC, 0x2B93B5FE));
                    func_004C5DA0(&sp480, &D_005FA610, &sp400, sp500);
                    func_00251E98(M2C_FIELD(arg0, s32 *, 0x84), 0);
                    func_00251E98(M2C_FIELD(arg0, s32 *, 0x88), 0);
                    func_00251E98(M2C_FIELD(arg0, s32 *, 0x8C), 0);
                    func_00251E98(M2C_FIELD(arg0, s32 *, 0x90), 1);
                    break;
                }
                func_003D7740(temp_30, &sp480, 0);
            } else {
                func_003D7740(temp_30, m2c_sp, 0, 0);
                sp518 = M2C_FIELD(&D_0054EEC0, s16 **, 0x3C);
                sp510 = M2C_FIELD(&D_0054EEC0, s16 **, 0x34);
                sp514 = M2C_FIELD(&D_0054EEC0, s16 **, 0x38);
                if (M2C_FIELD(temp_17, s32 *, 0x48) != 0x7C887856) {
                    func_003D7658(temp_17, 0x7C887856);
                    M2C_FIELD(temp_17, s32 *, 0x40) = (s32) (M2C_FIELD(temp_17, s32 *, 0x40) | 0x01000000);
                    M2C_FIELD(temp_17, s32 *, 0x50) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
                    M2C_FIELD(temp_17, s32 *, 0x54) = 5;
                }
                func_004C5DA0(&sp400, &D_005FA608, func_00320F50(D_005520AC, 0xF1E81B9C));
                func_004C5DA0(&sp480, &D_005FA610, &sp400, sp500);
                func_003D7740(temp_30, &sp480, 0);
                func_00251E98(M2C_FIELD(arg0, s32 *, 0x84), 0);
                func_00251E98(M2C_FIELD(arg0, s32 *, 0x88), 0);
                func_00251E98(M2C_FIELD(arg0, s32 *, 0x8C), 0);
                func_00251E98(M2C_FIELD(arg0, s32 *, 0x90), 0);
            }
            func_004C5DA0(m2c_sp, &D_005FA618, sp518, &sp400);
            func_003D7740(sp504, m2c_sp, 0);
            func_004C5DA0(m2c_sp, &D_005FA618, sp514, &sp400);
            func_003D7740(sp508, m2c_sp, 0);
            func_004C5DA0(m2c_sp, &D_005FA618, sp510, &sp400);
            func_003D7740(sp50C, m2c_sp, 0);
        }
    } else {
        func_00251C58(M2C_FIELD(arg0, s32 *, 0x94), 0);
        func_00251C58(M2C_FIELD(arg0, s32 *, 0x98), 0);
        func_00251C58(M2C_FIELD(arg0, s32 *, 0x9C), 0);
        func_00251C58(M2C_FIELD(arg0, s32 *, 0xA0), 0);
    }
}
