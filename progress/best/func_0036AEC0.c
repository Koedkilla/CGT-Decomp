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

M2C_UNK func_0036B058();                     /* extern */
M2C_UNK func_0036B0A0();                     /* extern */
M2C_UNK func_004DB770();                         /* extern */
M2C_UNK func_004F1798(); /* extern */
extern s32 D_006457C0;
extern s32 D_006457C4;
extern void *D_00646410;
extern s32 D_00646414;

void func_0036AEC0(s32 arg0) {
    switch (D_00646414) {                           /* irregular */
    case 1:
        func_0036B058(0);
        func_004F1798(1, 0x80E0, 0, 2, 0, 0);
        break;
    case 2:
        func_0036B0A0(0);
        if (M2C_FIELD(D_00646410, s32 *, 0x10) == 1) {
            func_004F1798(1, 0x8030, 0x1600, 1);
        } else {
            func_004F1798(1, 0x8030, 0x1600, 3);
        }
        break;
    case 3:
        func_004F1798(1, 0x80E0, 0, 2, 0, 0);
        func_004F1798(1, 0x8070, 0xA, 0x800);
        func_004DB770(D_006457C0);
        break;
    }
    if (arg0 == 0) {
        func_004DB770(D_006457C4);
    }
}
