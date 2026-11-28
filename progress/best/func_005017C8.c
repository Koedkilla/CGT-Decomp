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
s32 func_00298AB8();                /* extern */
s32 func_0029DFD0();              /* extern */
M2C_UNK func_002A0890();          /* extern */
M2C_UNK func_004C7374();    /* extern */
M2C_UNK func_004C7E28();        /* extern */
s32 func_004F8538();                    /* extern */
s32 func_004F88E0();      /* extern */
extern M2C_UNK D_0061EAC0;

s32 func_005017C8(s32 arg0, s32 arg1) {
    s32 sp20;
    s32 sp30;

    func_004C7374(m2c_sp, 0, 0x14);
    func_004C7E28(m2c_sp, arg1, 0x10);
    if (func_00298AB8(arg0, (0x8014 << 0x10) | 0x697C, m2c_sp) < 0) {
        func_002A0890(7, &D_0061EAC0);
        return -1;
    }
    sp20 = func_0029DFD0(0, &D_0061EAC0);
    sp30 = func_0029DFD0(1);
    if (func_004F88E0(arg1, &sp20, 0, &sp30) < 0) {
        return -1;
    }
    return (func_004F8538(arg1, 1) > -1) ? 0 : -1;
}
