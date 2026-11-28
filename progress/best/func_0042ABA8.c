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
s64 func_00297648(); /* extern */
M2C_UNK func_00298D68();                         /* extern */
M2C_UNK func_0042A998();                   /* extern */
s32 func_0042AAD8();   /* extern */
u32 func_0042AD58();                                /* extern */
s32 func_0042B328();                             /* extern */
M2C_UNK func_004C8D88();                   /* extern */
extern M2C_UNK D_0060DC28;
extern s32 D_007A73C0;
extern M2C_UNK D_007A7408;

s32 func_0042ABA8(void) {
    M2C_UNK sp40;
    s32 sp50;
    s32 sp54;
    s32 temp_17;
    s32 var_2;

    sp50 = 0x10;
    if (M2C_FIELD(&D_007A7408, s32 *, 0) == -1) {
        D_007A73C0 = 1;
        return 1;
    }
    if ((func_0042B328(M2C_FIELD(&D_007A7408, s32 *, 0)) != 0) && (func_0042AAD8(m2c_sp, (s64) (func_00297648(M2C_FIELD(&D_007A7408, s32 *, 0), m2c_sp, 0x40, 0, &sp40, &sp50) << 0x20) >> 0x20, &sp40, &sp54) == 0)) {
        func_00298D68(M2C_FIELD(&D_007A7408, s32 *, 0));
        var_2 = 2;
        if (sp54 & 1) {

        } else if (sp54 & 2) {
            var_2 = 3;
        } else {
            var_2 = 1;
        }
        D_007A73C0 = var_2;
        return D_007A73C0;
    }
    if ((u32) (M2C_FIELD(&D_007A7408, s32 *, 0x58) + 0x7D0) < func_0042AD58()) {
        temp_17 = M2C_FIELD(&D_007A7408, s32 *, 0x5C);
        if (temp_17 == 1) {
            func_004C8D88(&D_0060DC28);
            func_00298D68(M2C_FIELD(&D_007A7408, s32 *, 0));
            D_007A73C0 = temp_17;
            return 1;
        }
        func_0042A998(&D_0060DC28);
        M2C_FIELD(&D_007A7408, s32 *, 0x5C) = (s32) (M2C_FIELD(&D_007A7408, s32 *, 0x5C) + 1);
        goto block_14;
    }
block_14:
    return 0;
}
