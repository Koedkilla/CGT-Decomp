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
s32 func_004D5680();                     /* extern */
s32 func_004D56A0(); /* extern */
M2C_UNK func_004D5B78();     /* extern */
M2C_UNK func_004D7B10();                   /* extern */
extern s32 D_0057D70C;
extern M2C_UNK D_0061AF58;
extern M2C_UNK D_007FC290;

s32 func_004E5250(s32 arg0, s32 arg1) {
    s32 *temp_17;
    s32 temp_16;
    s32 temp_18;
    s32 temp_2;
    s32 temp_4;
    s32 temp_6;
    s32 temp_7;
    void *temp_5;

    temp_5 = &D_007FC290 + ((arg1 * 0x1C) + (arg0 * 0x70));
    temp_4 = M2C_FIELD(temp_5, s32 *, 0xC);
    temp_17 = M2C_FIELD(temp_5, s32 **, 4);
    if ((temp_4 == 0) || (func_004D5680(temp_4, temp_5) < 0)) {
        temp_7 = arg1 * 0x1C;
        temp_6 = *temp_17 + 1;
        temp_18 = temp_7 + (arg0 * 0x70);
        *temp_17 = temp_6;
        temp_16 = M2C_FIELD((&D_007FC290 + temp_18), s32 *, 8) + ((temp_6 & 1) << 5);
        func_004D5B78(temp_17, temp_17 + 0x1F, temp_6, temp_7);
        temp_2 = func_004D56A0(m2c_sp, 1, temp_17, temp_16, 0x20, 0);
        if (temp_2 == 0) {
            goto block_4;
        }
        M2C_FIELD((&D_007FC290 + temp_18), s32 *, 0xC) = temp_2;
        return 1;
    }
block_4:
    if (D_0057D70C != 0) {
        func_004D7B10(&D_0061AF58);
    }
    return 0;
}
