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

M2C_UNK func_0010A580();                            /* extern */
M2C_UNK func_001405E0();                     /* extern */
M2C_UNK func_00140A18();                     /* extern */
M2C_UNK func_0014EB30();                   /* extern */
void *func_0014EE88();            /* extern */
M2C_UNK func_00153AE0();                         /* extern */
M2C_UNK func_00157788(); /* extern */
M2C_UNK func_001583E8();          /* extern */
s32 func_00158FA0();                       /* extern */
M2C_UNK func_00159020();                   /* extern */
M2C_UNK func_0016D240();                            /* extern */
M2C_UNK func_0016DDC0();                            /* extern */
M2C_UNK func_00194048();                     /* extern */
void *func_001FA930();               /* extern */
M2C_UNK func_00282F08();                            /* extern */
void *func_00317658();              /* extern */
M2C_UNK func_0035F128();                         /* extern */
M2C_UNK func_0035F140();                      /* extern */
M2C_UNK func_0035F168();                            /* extern */
M2C_UNK func_00428E08();                            /* extern */
M2C_UNK func_004C4BA0();                         /* extern */
s32 func_004C63D8();                         /* extern */
M2C_UNK ovl_netgui_a_func_00153BE0();            /* extern */
M2C_UNK ovl_netgui_a_func_00171380();               /* extern */
extern s32 *D_00551FD4;
extern s32 D_00551FD8;
extern s32 D_00552004;
extern s32 D_00552050;
extern void *D_005564F8;
extern s8 D_0055F920;
extern s32 D_0055F988;
extern s32 D_0055F98C;
extern void *D_0055FA44;
extern s32 D_0055FA48;
extern void *D_005627C8;
extern M2C_UNK D_00627098;
extern M2C_UNK D_00627950;
extern s8 D_006290C4;
extern s32 D_006290C8;

void func_0016DC00(void) {
    s32 var_17;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *var_16;

    func_0035F128(M2C_FIELD(func_0014EE88(&D_00627098, 0), s32 *, 0x3E0));
    func_0035F168();
    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    if (var_16 != NULL) {
        do {
            if (!(*M2C_FIELD(var_16, s32 **, 0x2C) & 0x20000)) {
                func_0035F140(var_16);
            }
            var_16 = func_001FA930(var_16, 0);
        } while (var_16 != NULL);
    }
    func_004C4BA0(D_0055F988);
    func_004C4BA0(D_0055F98C);
    func_00428E08();
    func_0010A580();
    func_0014EB30(&D_00627098);
    func_001405E0(0);
    ovl_netgui_a_func_00171380();
    temp_3 = M2C_FIELD(D_0055FA44, void **, 0x6C);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x1C)(D_0055FA44 + M2C_FIELD(temp_3, s16 *, 0x18), D_0055FA44);
    if (D_00552004 == 0) {
        func_00282F08();
    } else {
        temp_3_2 = M2C_FIELD(D_005564F8, void **, 0x20);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *), 0x74)(D_005564F8 + M2C_FIELD(temp_3_2, s16 *, 0x70), D_005564F8);
    }
    D_0055FA48 = 0;
    func_0016D240();
    if (func_004C63D8(0x75) == 1) {
        D_006290C8 = 1;
        func_001583E8(&D_00627950, 0);
        func_00153AE0(D_00552050);
        ovl_netgui_a_func_00153BE0(D_00552050);
        func_00140A18(1);
        D_006290C4 = 2;
        func_00194048(0x14);
    }
    if (M2C_FIELD(&D_00627950, s32 *, 0x10) == 1) {
        D_00551FD8 = M2C_FIELD(&D_00627950, s32 *, 0x10);
        goto block_13;
    }
    if (M2C_FIELD(&D_00627950, s32 *, 0x10) == 2) {
        D_006290C4 = (s8) M2C_FIELD(&D_00627950, s32 *, 0x10);
block_13:
        temp_2 = M2C_FIELD(D_005627C8, void **, 0xB8);
        var_17 = 1;
        if (temp_2 != NULL) {
            var_17 = (((s64) (M2C_FIELD(temp_2, s64 *, 0x238) << 0x1C) >> 0x20) & 1) ? 0 : 1;
        }
        if (M2C_FIELD(&D_00627950, s32 *, 0x118) == 1) {
            if (*D_00551FD4 != 3) {
                func_00157788(&D_00627950, 0, &D_00627950);
            }
        }
        if ((M2C_FIELD(&D_00627950, s32 *, 0x118) == 1) || ((var_17 == 1) && (func_00158FA0(&D_00627950) == var_17))) {
            func_00159020(&D_00627950);
        }
        return;
    }
    func_0016DDC0();
}
