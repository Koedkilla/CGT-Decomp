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
M2C_UNK func_00158818();                     /* extern */
M2C_UNK func_0016CB80();           /* extern */
M2C_UNK func_0016CC98();          /* extern */
extern M2C_UNK func_0032F178;

void func_001588A8(s32 arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 temp_4;
    s32 temp_5;

    if (arg0 == 0) {
        func_00158818(0);
        return;
    }
    if (M2C_FIELD(&func_0032F178, s32 *, 0x1FC) != 0) {
        func_0016CC98(arg0, m2c_sp, &sp4);
        func_0016CB80(arg0, &sp8, &spC);
        temp_5 = sp0 + (sp8 >> 1);
        temp_4 = sp4 + (spC >> 1);
        *(s32 *)0xF60ECC = temp_5;
        *(s32 *)0xF60ED0 = temp_4;
        M2C_FIELD(&func_0032F178, s32 *, 0x1F8) = 1;
        sp0 = temp_5;
        sp4 = temp_4;
    }
}
