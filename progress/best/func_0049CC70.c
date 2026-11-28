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
M2C_UNK func_00480268();   /* extern */
extern f32 D_0056D358;

void func_0049CC70(void *arg1, f32 fparg2) {
    f32 sp0;
    M2C_UNK sp4;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f0_2;

    func_00480268(arg1, m2c_sp, &sp4);
    if (sp0 < 0.0f) {
        if (sp0 < -2.5132742f) {
            if (M2C_FIELD(arg1, s32 *, 0x480) == 1) {
                sp0 = 3.1415927f;
            }
        } else {
            M2C_FIELD(arg1, s32 *, 0x480) = 0;
        }
    } else if (sp0 > 2.5132742f) {
        if (M2C_FIELD(arg1, s32 *, 0x480) == 0) {
            sp0 = -3.1415927f;
        }
    } else {
        M2C_FIELD(arg1, s32 *, 0x480) = 1;
    }
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x47C);
    temp_f2 = (sp0 - temp_f1) / fparg2;
    if (!(D_0056D358 < temp_f2)) {
        var_f0 = sp0;
        if (temp_f2 < -D_0056D358) {
            var_f0_2 = temp_f1 - (fparg2 * D_0056D358);
            goto block_16;
        }
    } else {
        var_f0_2 = temp_f1 + (fparg2 * D_0056D358);
block_16:
        sp0 = var_f0_2;
        var_f0 = var_f0_2;
    }
    M2C_FIELD(arg1, f32 *, 0x47C) = var_f0;
}
