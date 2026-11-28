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
M2C_UNK func_001077B0();                     /* extern */
M2C_UNK func_00195068();                     /* extern */
M2C_UNK func_001AA450();                     /* extern */
M2C_UNK func_001AA918();                            /* extern */
M2C_UNK func_001AAEC8();                            /* extern */
M2C_UNK func_001F7370();                     /* extern */
M2C_UNK func_00324130();                         /* extern */
M2C_UNK func_00324760();                /* extern */
M2C_UNK func_003247C0();       /* extern */
M2C_UNK func_00330E88();                         /* extern */
M2C_UNK ovl_netgui_a_func_00101938();   /* extern */
extern void *D_00551AC8;
extern s32 D_00552068;
extern s32 D_0055F9B0;
extern s32 D_0055FA04;

void func_00199EC0(s32 *arg0, s32 arg1) {
    s32 sp8;
    s32 spC;
    s32 var_18;
    s32 var_2;

    func_001AA918();
    func_001AAEC8();
    var_18 = 1;
    func_00101970(D_00552068, 1);
    ovl_netgui_a_func_00101938(D_00552068, 1);
    func_001F7370(0);
    func_00195068(1);
    func_001077B0(1);
    if (D_00551AC8 != NULL) {
        sp8 = 1;
        if (arg0 != NULL) {
            var_2 = ((s32) *arg0 >> 8) & 1;
        } else {
            var_2 = 0;
        }
        spC = var_2;
        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0x28, m2c_sp);
        var_18 = (sp8 == 0) ? 0 : 1;
    }
    if (var_18 == 1) {
        func_00324760(D_0055FA04, 0);
        func_003247C0(D_0055FA04, 0, 0);
        func_00330E88(D_0055F9B0);
        func_001AA450(1);
        func_00324130(D_0055FA04);
    }
}
