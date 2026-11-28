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
f32 func_0028DB60();                             /* extern */
s64 func_0028DE50();             /* extern */
f32 func_002925A8();                                /* extern */
s32 func_00293DC0();                          /* extern */
f32 func_00294090();                             /* extern */
s32 func_00294198();                             /* extern */
s32 *func_004C7128();                               /* extern */
extern M2C_UNK D_005FB3A0;
extern s32 D_005FB824;

f32 func_00292078(f32 fparg0) {
    s64 sp18;
    s32 sp20;
    f32 temp_f21;
    s32 temp_16;
    s64 temp_2;

    temp_16 = D_005FB824;
    temp_f21 = func_002925A8();
    if (temp_16 != -1) {
        if (func_00294198(fparg0) == 0) {
            if (func_00294090(fparg0) > 1.0f) {
                sp20 = 0;
                temp_2 = func_0028DE50(fparg0, 1, &D_005FB3A0);
                sp18 = 0;
                if ((temp_16 == 2) || (func_00293DC0(m2c_sp) == 0)) {
                    *func_004C7128() = 0x21;
                }
                if (sp20 != 0) {
                    *func_004C7128() = sp20;
                }
                return func_0028DB60();
            }
            goto block_9;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return temp_f21;
    }
block_9:
    return temp_f21;
}
