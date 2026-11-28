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

M2C_UNK func_002E28A0();                   /* extern */
M2C_UNK func_00366DA8();                      /* extern */
M2C_UNK func_00367D90();        /* extern */
M2C_UNK func_00368A40();       /* extern */
M2C_UNK func_00368C40();                            /* extern */
M2C_UNK func_00368CE0();                            /* extern */
M2C_UNK func_00368D78(); /* extern */
M2C_UNK func_00368E00();         /* extern */
M2C_UNK func_00368EB0();          /* extern */
s32 func_00368F30();                                /* extern */
M2C_UNK func_00369008();                            /* extern */
M2C_UNK func_00369028();                            /* extern */
M2C_UNK func_0036AA20();                 /* extern */
s32 func_0036ABA8();                                /* extern */
M2C_UNK func_0036AC28();                         /* extern */
M2C_UNK func_003E0008();                         /* extern */
M2C_UNK func_003E00C8();                         /* extern */
M2C_UNK func_003E8CE8();             /* extern */
M2C_UNK func_004C7848();                 /* extern */
M2C_UNK func_004C8D88();              /* extern */
M2C_UNK func_004D5210();                         /* extern */
extern void *D_0055F930;
extern void *D_0055F9CC;
extern s32 D_00562274;
extern M2C_UNK D_00562280;
extern s32 D_00562294;
extern s32 D_0056229C;
extern s32 D_005622A4;
extern u32 D_005622B4;
extern u32 D_005622BC;
extern s32 D_005622CC;
extern s32 D_005622D0;
extern s32 D_005622D4;
extern s32 D_005622D8;
extern u32 D_005622DC;
extern M2C_UNK D_00605940;
extern M2C_UNK D_00605950;
extern M2C_UNK D_00605960;
extern M2C_UNK *D_006443F8;
extern M2C_UNK *D_006443FC;
extern s32 D_00645400;
extern M2C_UNK D_00645408;
extern M2C_UNK func_00366E10;
extern M2C_UNK func_00366E30;
extern M2C_UNK func_00366E68;
extern M2C_UNK func_0036AB18;

s32 func_00367028(void *arg0, s32 arg1, s32 *arg3) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    f32 var_f0;
    s32 temp_3;
    s32 temp_6;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;

    func_002E28A0(&D_00605940);
    if (M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x14), s32 *, 0x28) != 0) {
        temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        sp20 = 0;
        sp24 = 1;
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32 *, s32 *), 0x2A4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x2A0), &sp20, &sp24);
        temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        sp28 = 0;
        sp2C = 1;
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32 *, s32 *), 0x2AC)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x2A8), &sp28, &sp2C);
        temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x5C)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0x58));
        func_004C8D88(&D_00605950, arg1);
        temp_2_4 = M2C_FIELD(arg0, void **, 0x3C);
        if (M2C_FIELD(temp_2_4, s32 (**)(void *), 0x64)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x60)) == 0) {
            func_004C8D88(&D_00605960);
            goto block_9;
        }
        D_005622A4 = 0;
        temp_18 = arg0 + 0x50;
        func_003E00C8(M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x14), s32 *, 0x318));
        func_003E8CE8(D_0055F930, 0);
        temp_6 = M2C_FIELD(arg0, s32 *, 0x98);
        temp_3 = temp_6 + 0xF;
        func_00368A40(0x50, 5, ((s32) ((temp_3 > -1) ? temp_3 : (temp_6 + 0x1E)) >> 4) * 0x10);
        D_006443F8 = &D_00562280;
        func_00368CE0();
        func_004C7848(temp_18, arg1);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) *arg3;
        D_005622DC = 0;
        if ((u32) D_005622B4 < (u32) D_005622BC) {
            D_005622DC = D_005622B4;
        }
        func_00368D78(&D_00645408, D_005622D0, D_005622D4, D_005622D8, D_005622DC, &func_00366E30, &func_00366E68, temp_18, 1, 0xA, 0x100);
        if (D_005622CC != 0) {
            M2C_FIELD(arg0, s32 *, 0xA4) = (s32) M2C_FIELD(&D_00645408, s32 *, 0x58);
            M2C_FIELD(arg0, s32 *, 0xA8) = (s32) M2C_FIELD(&D_00645408, s32 *, 0x5C);
            D_00562274 = 1;
            func_00367D90(&func_00366E10, &D_00645408);
            func_0036AA20(D_005622D8, &D_00645408 + 0x114);
            func_00368E00(&D_006443FC, 0x2800);
            func_00368E00(&D_006443F8, 0x2800);
loop_13:
            if ((func_00368F30() == 0) && (func_0036ABA8() == 0)) {
                func_00369008();
                func_00368EB0(&func_0036AB18, 0);
                goto loop_13;
            }
            if (M2C_FIELD(arg0, s32 *, 0x34) == 1) {
                temp_2_5 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                var_f0 = M2C_FIELD(temp_2_5, f32 (**)(void *), 0x1C4)(D_0055F9CC + M2C_FIELD(temp_2_5, s16 *, 0x1C0));
            } else {
                temp_2_6 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                var_f0 = M2C_FIELD(temp_2_6, f32 (**)(void *), 0x1AC)(D_0055F9CC + M2C_FIELD(temp_2_6, s16 *, 0x1A8));
            }
            func_0036AC28(var_f0);
            D_00645400 = 1;
            if (D_00562294 != -1) {
                func_004D5210(D_00562294);
            }
            D_0056229C = 1;
            return 1;
        }
        func_00369028();
        func_00368C40();
        func_003E0008(M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x14), s32 *, 0x318));
        goto block_9;
    }
block_9:
    func_00366DA8(arg0);
    return 0;
}
