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
M2C_UNK func_00325138();               /* extern */
M2C_UNK func_00325150(); /* extern */
M2C_UNK func_004C6520();       /* extern */
extern M2C_UNK D_00602A58;
extern u32 D_0063CFE8;

s32 func_00329168(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;

    sp0 = 0;
    if ((u32) D_0063CFE8 >= 0xFU) {
        func_004C6520(arg1, &D_00602A58, m2c_sp);
    }
    func_004C6520(arg1, &D_00602A58, &sp4);
    func_004C6520(arg1, &D_00602A58, &sp8);
    func_004C6520(arg1, &D_00602A58, &spC);
    func_004C6520(arg1, &D_00602A58, &sp10);
    if ((u32) D_0063CFE8 < 0xB5U) {
        if (sp4 == 60.0f) {
            sp4 = 65.0f;
        }
        if (sp8 == 60.0f) {
            sp8 = 65.0f;
        }
        if (spC == 60.0f) {
            spC = 65.0f;
        }
    }
    func_00325138(arg0, arg3, sp4);
    if (arg2 & 0x400) {
        func_00325150(arg0, arg3, sp8, spC, sp0, sp10);
    }
    return 1;
}
