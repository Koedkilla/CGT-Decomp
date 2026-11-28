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

M2C_UNK func_001004B0();                         /* extern */
M2C_UNK func_00101970();                /* extern */
M2C_UNK func_001941B8();      /* extern */
M2C_UNK func_001ACAF8();             /* extern */
M2C_UNK func_001F7370();                     /* extern */
M2C_UNK func_003199E0(); /* extern */
M2C_UNK func_00323DA0();                    /* extern */
M2C_UNK func_004C4B68();                /* extern */
M2C_UNK ovl_netgui_a_func_00101938();   /* extern */
extern s32 D_00552068;
extern void *D_0055F518;
extern void *D_0055F980;
extern s32 D_0055F988;
extern s32 D_0055F98C;
extern s32 D_0055FA04;
extern s32 D_0062CCC0;
extern M2C_UNK func_001AC768;

void func_001ACA48(s32 arg0) {
    func_004C4B68(D_0055F988, 0);
    func_00323DA0(D_0055FA04, D_0055F98C);
    D_0062CCC0 = M2C_FIELD(D_0055F518, s32 *, 0x14);
    func_001941B8(1, D_0055F518, &D_0062CCC0);
    func_00101970(D_00552068, 0);
    ovl_netgui_a_func_00101938(D_00552068, 0);
    func_001F7370(1);
    M2C_FIELD(D_0055F980, s32 *, 0x1FC) = (s32) (M2C_FIELD(D_0055F980, s32 *, 0x1FC) | 1);
    if (arg0 == 1) {
        func_003199E0(D_0055F9C0, -1, &func_001AC768, 1);
        func_001004B0(D_00552068);
        return;
    }
    func_001ACAF8(D_0055F980, 1);
}
