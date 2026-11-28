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
s32 func_004CA198();                             /* extern */
M2C_UNK func_004CA1E8();                         /* extern */
s32 func_004E03E0(); /* extern */
M2C_UNK func_004E0AF8();                         /* extern */
s32 func_005124E0();                                /* extern */
M2C_UNK func_00512568();                         /* extern */
extern s32 D_008324DC;

s32 func_00511670(void *arg0, s32 arg1, s32 arg2) {
    u8 sp0;
    s8 sp2;
    s8 sp3;
    s16 sp4;
    s16 sp6;
    s8 sp8;
    s8 sp9;
    s16 spA;
    s16 spC;
    s32 temp_17;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_2;
    void *temp_16;

    temp_18 = arg2 & 1;
    sp0 = 0;
    if (temp_18 != 0) {
        sp0 = 2;
        sp2 = 1;
        sp3 = 0x10;
        sp4 = 0x1F40;
        sp6 = 0x3E8;
    }
    temp_17 = arg2 & 2;
    if (temp_17 != 0) {
        sp0 |= 1;
        sp8 = 1;
        sp9 = 0x10;
        spA = 0x1F40;
        spC = 0xC8;
    }
    temp_16 = M2C_FIELD(arg0, void **, 0x48);
    var_2 = 0;
    if (func_004E03E0(arg1, m2c_sp, temp_16, arg2, arg1, arg0) >= 0) {
        if (temp_17 != 0) {
            temp_2 = func_005124E0();
            M2C_FIELD(temp_16, s32 *, 0x14) = temp_2;
            if (temp_2 != 0) {
                temp_2_2 = func_004CA198(D_008324DC);
                M2C_FIELD(temp_16, s32 *, 0x18) = temp_2_2;
                if (temp_2_2 == 0) {
                    func_00512568(M2C_FIELD(temp_16, s32 *, 0x14));
                    goto block_14;
                }
                M2C_FIELD(temp_16, s64 *, 8) = (s64) (0xFFC0 << 0x2E);
                goto block_10;
            }
            goto block_14;
        }
block_10:
        if (temp_18 != 0) {
            M2C_FIELD(temp_16, s64 *, 0x20) = (s64) (0xFFC0 << 0x2E);
            M2C_FIELD(temp_16, s16 *, 0x38) = (s16) (M2C_FIELD(temp_16, u16 *, 0x28) - 0x15);
            temp_2_3 = func_004CA198(D_008324DC);
            M2C_FIELD(temp_16, s32 *, 0x3C) = temp_2_3;
            if (temp_2_3 == 0) {
                if (temp_17 != 0) {
                    func_00512568(M2C_FIELD(temp_16, s32 *, 0x14));
                    func_004CA1E8(M2C_FIELD(temp_16, s32 *, 0x18));
                }
block_14:
                func_004E0AF8(M2C_FIELD(temp_16, s32 *, 0));
                return 0;
            }
        }
        var_2 = 1;
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
