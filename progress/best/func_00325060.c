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

M2C_UNK func_00324FC0(); /* extern */

void func_00325060(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s32 var_16;

    var_16 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        do {
            if ((*(s32 *)((var_16 * 0x210) + M2C_FIELD(arg0, s32 *, 8)) & (0x8200 << 0x17)) == (0x8000 << 0x11)) {
                func_00324FC0(arg0, arg1, var_16, fparg1, fparg2, fparg3, fparg0);
            }
            var_16 += 1;
        } while (var_16 < M2C_FIELD(arg0, s32 *, 4));
    }
}
