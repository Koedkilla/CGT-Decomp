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

M2C_UNK func_004C6520(); /* extern */
extern M2C_UNK D_00607F40;
extern M2C_UNK D_00607F58;

s32 func_0038B148(void *arg0, s32 arg1, u32 arg2) {
    u16 sp10;
    u16 sp14;
    u16 sp18;
    u16 sp1C;
    u8 sp20;
    u8 sp24;
    u8 sp28;
    u16 sp2C;
    u16 sp30;
    u16 sp34;
    u16 sp38;
    u8 sp3C;
    u8 sp40;

    if (arg2 >= 0x8EU) {
        func_004C6520(arg1, &D_00607F40, &sp10, &sp14, &sp18, &sp1C, &sp20, &sp24, &sp28);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((((((M2C_FIELD(arg0, s32 *, 0x24) & ~4) | ((sp20 & 1) * 4)) & ~2) | ((sp24 & 1) * 2)) & ~1) | (sp28 & 1));
        M2C_FIELD(arg0, u16 *, 0x1C) = sp10;
        M2C_FIELD(arg0, u16 *, 0x1E) = sp14;
        M2C_FIELD(arg0, u16 *, 0x20) = sp18;
        M2C_FIELD(arg0, u16 *, 0x22) = sp1C;
    } else {
        func_004C6520(arg1, &D_00607F58, &sp2C, &sp30, &sp34, &sp38, &sp3C, &sp40);
        M2C_FIELD(arg0, u16 *, 0x22) = sp30;
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((((((M2C_FIELD(arg0, s32 *, 0x24) & ~4) | (((u8) sp38 & 1) * 4)) & ~2) | ((sp3C & 1) * 2)) & ~1) | (sp40 & 1));
    }
    return 1;
}
