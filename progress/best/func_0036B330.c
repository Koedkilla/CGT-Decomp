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

M2C_UNK func_0036B2B8();      /* extern */
M2C_UNK func_004D5300();                         /* extern */
M2C_UNK func_004D5320();                         /* extern */
M2C_UNK func_004F1798(); /* extern */
extern s32 D_0063F46C;
extern s32 D_006457C4;

void func_0036B330(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_8;

    func_0036B2B8(D_006457C4, arg0, arg1, 1);
    temp_8 = D_006457C4;
    if (D_0063F46C != 0) {
        func_004D5320(D_0063F46C);
    }
    func_004F1798(1, 0x80D0, 0, 0, temp_8, arg2, arg1);
    func_004F1798(1, 0x80F0, 0, 1);
    if (D_0063F46C != 0) {
        func_004D5300(D_0063F46C);
    }
}
