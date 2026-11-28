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
M2C_UNK func_002947D0();                            /* extern */
s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440();                /* extern */
extern s32 D_00557DC8;
extern s32 D_006337C8;
extern s32 D_006337CC;
extern s32 D_006337D0;

s32 func_002946F8(s32 arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_2;

    if (D_00557DC8 < 0) {
        func_002947D0();
    }
    temp_2 = func_004DC3F0();
    temp_17 = D_006337C8;
    D_006337D0 = arg1;
    D_006337C8 = arg0;
    D_006337CC = saved_reg_gp;
    if (temp_2 != 0) {
        func_004DC440(&D_006337D0, &D_006337C8);
    }
    return temp_17;
}
