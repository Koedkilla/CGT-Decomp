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
s32 func_0033C230();                                /* extern */
M2C_UNK func_003CD6E8();                         /* extern */
s32 func_003E65F8();                     /* extern */
M2C_UNK func_003E6A70();       /* extern */
M2C_UNK func_003E71A8();             /* extern */
M2C_UNK func_003E9380();              /* extern */
M2C_UNK func_003ED8D8();           /* extern */
M2C_UNK func_003EFE40();        /* extern */
M2C_UNK func_00406EB8();                 /* extern */
M2C_UNK func_00406EC8();                      /* extern */
M2C_UNK func_004075C8();      /* extern */
M2C_UNK func_00417CD0();           /* extern */
M2C_UNK func_00418108();                         /* extern */
M2C_UNK func_00419DA0();                         /* extern */
extern s32 D_0055621C;
extern void *D_0055F930;
extern s32 D_0055F958;
extern void *D_0055F97C;
extern void *D_0055F980;
extern s32 D_00563F88;

void func_003BB3E0(void *arg0) {
    s128 sp10;
    f32 temp_f20;
    s32 temp_21;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_17;
    s32 var_19;
    void *temp_3;

    func_003E9380(D_0055F930, D_0055F930 + 0x90);
    func_003EFE40(M2C_FIELD(D_0055F930, s32 *, 0x14), D_0055F930 + 0x90, 1);
    if (M2C_FIELD(D_0055F930, s32 *, 0x1B4) != 3) {
        M2C_FIELD(D_0055F930, s32 *, 0x1B4) = 3;
        func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 9, 3);
    }
    func_003E6A70(D_00563F88, 3, 0);
    temp_6 = M2C_FIELD(D_0055F930, s32 *, 0x190);
    var_19 = temp_6;
    if (temp_6 != 0) {
        M2C_FIELD(D_0055F930, s32 *, 0x190) = 0;
        func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0, 0);
    } else {
        var_19 = 0;
    }
    temp_21 = func_003E65F8(D_0055F930, 0);
    temp_6_2 = M2C_FIELD(D_0055F930, s32 *, 0x240);
    var_17 = temp_6_2;
    if (temp_6_2 != 0) {
        M2C_FIELD(D_0055F930, s32 *, 0x240) = 0;
        func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x2C, 0);
    } else {
        var_17 = 0;
    }
    sp10 = M2C_FIELD(D_0055F97C, s128 *, 0x20);
    temp_f20 = M2C_FIELD(D_0055F97C, f32 *, 0x178);
    func_00417CD0(D_0055F958, D_0055F97C, M2C_FIELD(D_0055F97C, s128 *, 0x10));
    func_00418108(M2C_FIELD(D_0055F980, s32 *, 0xB4));
    if ((func_0033C230() == 1) || (D_0055621C == 0)) {
        func_003E71A8(D_0055F930, 0);
    }
    func_003CD6E8(M2C_FIELD(arg0, s32 *, 0x28));
    temp_3 = D_0055F930;
    if (M2C_FIELD(temp_3, s32 *, 0x190) != 0) {
        M2C_FIELD(temp_3, s32 *, 0x190) = 0;
        func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 0, 0);
    }
    if (M2C_FIELD(temp_3, s32 *, 0x1B4) != 3) {
        M2C_FIELD(temp_3, s32 *, 0x1B4) = 3;
        func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 9, 3);
    }
    func_00419DA0(M2C_FIELD(D_0055F980, s32 *, 0xB4));
    func_003E65F8(D_0055F930, temp_21);
    if (M2C_FIELD(D_0055F930, s32 *, 0x190) != var_19) {
        M2C_FIELD(D_0055F930, s32 *, 0x190) = var_19;
        func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0, var_19);
    }
    if (M2C_FIELD(D_0055F930, s32 *, 0x240) != var_17) {
        M2C_FIELD(D_0055F930, s32 *, 0x240) = var_17;
        func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x2C, var_17);
    }
    func_004075C8(D_0055F97C, m2c_sp, &sp10);
    func_00406EC8(D_0055F97C);
    func_00406EB8(D_0055F97C, temp_f20);
}
