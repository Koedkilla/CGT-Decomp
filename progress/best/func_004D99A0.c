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

static void *saved_reg_gp;
M2C_UNK func_004D9960();                     /* extern */
M2C_UNK func_004D9990();                            /* extern */
M2C_UNK func_004D9A88();                            /* extern */
s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440();                            /* extern */
extern s32 D_0057C01C;
extern M2C_UNK D_007F8240;
extern s32 D_007F8280;

s32 func_004D99A0(s32 arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_2;

    func_004D9960(0x1B);
    if (D_0057C01C == 0) {
        func_004D9A88();
    }
    temp_2 = func_004DC3F0();
    temp_17 = M2C_FIELD(&D_007F8240, s32 *, 0);
    M2C_FIELD(&D_007F8240, s32 *, 4) = arg1;
    M2C_FIELD(&D_007F8240, s32 *, 0) = arg0;
    D_007F8280 = saved_reg_gp;
    if (temp_2 != 0) {
        func_004DC440();
    }
    func_004D9990();
    return temp_17;
}
