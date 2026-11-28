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
f32 func_001988E0();                                /* extern */
s32 func_0019A520();                          /* extern */
s32 func_0019AB20();                             /* extern */
s32 *func_0019C690();                               /* extern */
f32 func_001B4208();                             /* extern */
s64 func_001B4E00();                        /* extern */
extern M2C_UNK func_0037E428;

f32 func_00198198(f32 fparg0, f32 fparg1) {
    s64 sp18;
    s32 sp20;
    f32 temp_f22;
    s32 temp_16;

    temp_16 = M2C_FIELD(&func_0037E428, s32 *, 0x10);
    temp_f22 = func_001988E0();
    if (temp_16 != -1) {
        if ((func_0019AB20(fparg1) == 0) && (func_0019AB20(fparg0) == 0)) {
            if (fparg1 == 0.0f) {
                if (fparg0 == 0.0f) {
                    func_001B4E00(fparg1, func_001B4E00(fparg0));
                    sp18 = 0;
                    sp20 = 0;
                    if ((temp_16 == 2) || (func_0019A520(m2c_sp) == 0)) {
                        *func_0019C690() = 0x21;
                    }
                    if (sp20 != 0) {
                        *func_0019C690() = sp20;
                    }
                    return func_001B4208();
                }
                /* Duplicate return node #12. Try simplifying control flow for better match */
                return temp_f22;
            }
            goto block_11;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return temp_f22;
    }
block_11:
    return temp_f22;
}
