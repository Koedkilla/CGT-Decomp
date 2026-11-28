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
M2C_UNK func_00324C50();    /* extern */
M2C_UNK func_00324D40();    /* extern */
M2C_UNK func_00324E30();         /* extern */
M2C_UNK func_00324E68();         /* extern */
M2C_UNK func_00324EA0();         /* extern */
M2C_UNK func_00324EB8();         /* extern */
M2C_UNK func_004C6520(); /* extern */
extern M2C_UNK D_00602A50;
extern M2C_UNK D_00602A58;
extern M2C_UNK D_00602A60;
extern u32 D_0063CFE8;

s32 func_00328E70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    M2C_UNK32 sp14;

    spC = 0;
    sp8 = 0;
    func_004C6520(arg1, &D_00602A50, m2c_sp);
    sp0 &= 0xFFFFFFF3;
    func_004C6520(arg1, &D_00602A50, &sp4);
    if ((u32) D_0063CFE8 >= 0xFU) {
        func_004C6520(arg1, &D_00602A58, &sp8);
    }
    if ((u32) D_0063CFE8 >= 0x10U) {
        func_004C6520(arg1, &D_00602A58, &spC);
    }
    if ((u32) D_0063CFE8 < 0x29U) {
        func_004C6520(arg1, &D_00602A60, &sp10, &sp14);
    } else {
        func_004C6520(arg1, &D_00602A58, &sp14);
    }
    if (arg2 & 0x28) {
        if (arg2 & 8) {
            func_00324C50(arg0, sp4, sp0, arg3);
        } else if (arg2 & 0x20) {
            func_00324D40(arg0, sp4, sp0, arg3);
        }
        func_00324EB8(arg0, arg3, spC);
        if (sp0 & 0x10) {
            func_00324E68(arg0, arg3, sp14);
        } else {
            func_00324E30(arg0, arg3, sp14);
        }
        func_00324EA0(arg0, arg3, sp8);
    }
    return 1;
}
