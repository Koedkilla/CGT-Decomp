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
s32 func_0028D8F0();                        /* extern */
s32 func_00291EA8();                             /* extern */
s32 func_00293DC0();                          /* extern */
s32 *func_004C7128();                               /* extern */
s32 func_004E2970();                             /* extern */
s64 func_00531600();                                /* extern */
extern s32 D_005FB824;

s64 func_00530CF8(s64 arg0) {
    s64 sp18;
    s32 sp20;
    s32 temp_18;
    s64 temp_17;

    temp_17 = func_00531600();
    temp_18 = D_005FB824;
    if ((temp_18 != -1) && (func_00291EA8(arg0) == 0)) {
        if (func_0028D8F0(func_004E2970(arg0), 0xFFC0 << 0x2E) > 0) {
            sp18 = 0;
            sp20 = 0;
            if ((temp_18 == 2) || (func_00293DC0(m2c_sp) == 0)) {
                *func_004C7128() = 0x21;
            }
            if (sp20 == 0) {
                return sp18;
            }
            *func_004C7128() = sp20;
            return sp18;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return temp_17;
    }
    return temp_17;
}
