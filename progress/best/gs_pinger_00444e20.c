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
M2C_UNK func_003543E8(); /* extern */
s64 func_0042AD58();                                /* extern */
s16 func_00444378();                                /* extern */
M2C_UNK func_00444630(); /* extern */
M2C_UNK func_0044B138();   /* extern */
M2C_UNK func_004C7374();    /* extern */
extern M2C_UNK D_00611A20;
extern M2C_UNK D_00611BE0;
extern M2C_UNK D_00611BF8;
extern s32 D_007A7770;
extern M2C_UNK (*D_007A7778)(M2C_UNK, u16, void *, M2C_UNK, s32);
extern s32 D_007A777C;
extern s32 D_007A7780;
extern s32 D_007A778C;

void func_00444E20(void *arg0, void *arg2) {
    s32 sp20;
    s16 sp24;
    s16 sp26;
    u64 sp28;
    s64 sp30;
    s32 sp38;
    u16 sp3C;
    s32 sp40;
    s32 sp44;
    s16 var_17;
    s32 temp_7;
    s64 temp_6;
    u16 temp_8;
    u64 temp_2;

    if (M2C_FIELD(arg0, u16 *, 2) != 1) {
        func_003543E8(&D_00611A20, 0x263, &D_00611BE0);
    }
    if ((M2C_FIELD(arg0, u16 *, 4) != 0) && ((M2C_FIELD(arg0, u16 *, 6) == 0) || (func_003543E8(&D_00611A20, 0x267, &D_00611BF8), (M2C_FIELD(arg0, u16 *, 6) == 0)))) {
        var_17 = 0;
        if (D_007A7770 != 0) {
            var_17 = func_00444378();
        }
        func_004C7374(m2c_sp, 0, 0x18);
        if (D_007A7778 != NULL) {
            D_007A7780 = 1;
            D_007A7778(M2C_UNALIGNED32(M2C_FIELD(arg2, M2C_UNK *, 4)), M2C_FIELD(arg2, u16 *, 2), m2c_sp, 0x18, D_007A777C);
            D_007A7780 = 0;
        }
        func_00444630(arg2, 2, M2C_FIELD(arg0, u16 *, 4), var_17, m2c_sp);
        if (D_007A7770 != 0) {
            sp24 = var_17;
            sp26 = 3;
            sp20 = 0;
            temp_8 = M2C_FIELD(arg2, u16 *, 2);
            temp_7 = M2C_UNALIGNED32(M2C_FIELD(arg2, M2C_UNK *, 4));
            temp_2 = (u64) (func_0042AD58() << 0x20) >> 0x20;
            temp_6 = temp_2 + 0x2710;
            sp30 = temp_6;
            sp38 = temp_7;
            sp3C = temp_8;
            sp28 = temp_2;
            sp40 = 0;
            sp44 = 0;
            func_0044B138(D_007A778C, &sp20, temp_6, temp_7, temp_8);
        }
    }
}
