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
M2C_UNK func_00101970();                /* extern */
M2C_UNK func_001077B0();            /* extern */
M2C_UNK func_0011CCC8();                            /* extern */
M2C_UNK func_00194048();                     /* extern */
M2C_UNK func_001941B8();                     /* extern */
M2C_UNK func_00195068();                     /* extern */
M2C_UNK func_001AA450();                     /* extern */
M2C_UNK func_001AAEC8();                            /* extern */
M2C_UNK func_001AC9C0();                            /* extern */
M2C_UNK func_001F7370();                     /* extern */
M2C_UNK func_00324130();                         /* extern */
M2C_UNK func_00324760();                /* extern */
M2C_UNK func_003247C0();       /* extern */
M2C_UNK func_0032D438();       /* extern */
M2C_UNK func_00330E88();                         /* extern */
M2C_UNK func_00354BB0();                         /* extern */
M2C_UNK func_00355088();                         /* extern */
M2C_UNK ovl_netgui_a_func_00101938();   /* extern */
extern void *D_00551AC8;
extern s32 D_00552068;
extern void *D_0055F980;
extern s32 D_0055F9A8;
extern s32 D_0055F9B0;
extern s32 D_0055F9B8;
extern void *D_0055F9CC;
extern s32 D_0055FA04;
extern s32 D_00629168;

void func_00199920(void) {
    s32 sp0;
    f32 sp4;
    s32 *var_16_2;
    s32 *var_17;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_16;
    s32 var_17_2;
    void *temp_3;

    func_001AC9C0();
    func_001941B8(0);
    func_00101970(D_00552068, 1);
    ovl_netgui_a_func_00101938(D_00552068, 1);
    func_001F7370(0);
    M2C_FIELD(D_0055F980, s32 *, 0x1FC) = (s32) (M2C_FIELD(D_0055F980, s32 *, 0x1FC) & ~1);
    func_001077B0(1, -2);
    if (D_00551AC8 != NULL) {
        sp0 = 1;
        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0x26, m2c_sp);
    }
    if (1 == 1) {
        func_00324760(D_0055FA04, 0);
        func_003247C0(D_0055FA04, 0, 0);
        func_00330E88(D_0055F9B0);
        func_001AA450(1);
        func_00324130(D_0055FA04);
        func_00195068(1);
    }
    var_17 = &D_0055F9B8;
    var_16 = 1;
    do {
        temp_4 = *var_17;
        var_17 += 4;
        func_0032D438(temp_4, 0, 0);
        var_16 -= 1;
    } while (var_16 >= 0);
    var_17_2 = 1;
    func_00354BB0(D_0055F9A8);
    func_0011CCC8();
    var_16_2 = &D_00629168;
    do {
        temp_4_2 = *var_16_2;
        var_17_2 -= 1;
        var_16_2 += 4;
        func_00355088(temp_4_2);
    } while (var_17_2 >= 0);
    func_001AAEC8();
    temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    sp4 = 1.0f;
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, f32 *, void *), 0x2FC)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x2F8), &sp4, D_0055F9CC);
    func_00194048(0x14);
}
