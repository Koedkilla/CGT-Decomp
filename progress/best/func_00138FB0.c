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
extern void *D_00551AC8;

void func_00138FB0(void *arg0, void *arg2) {
    void *temp_3;
    void *var_7;

    if (arg2 != NULL) {
        if (M2C_FIELD(arg2, s32 *, 0) == 1) {
            temp_3 = M2C_FIELD(arg2, void **, 0x8F4);
            var_7 = D_00551AC8;
            if (temp_3 != NULL) {
                M2C_FIELD(temp_3, u16 *, 4) = (u16) (M2C_FIELD(temp_3, u16 *, 4) + 1);
                goto block_4;
            }
        } else {
            goto block_5;
        }
    } else {
block_4:
block_5:
        var_7 = D_00551AC8;
    }
    if ((var_7 != NULL) && (arg2 != NULL)) {
        M2C_FIELD(var_7, M2C_UNK (**)(M2C_UNK, void *, void *, s32, s32), 0xC)(0x35, m2c_sp, var_7, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg2, s32 *, 4));
    }
}
