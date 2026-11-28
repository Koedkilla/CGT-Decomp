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
u16 *func_0038F400();          /* extern */
extern s32 D_0055F9E0;

u16 *func_0038F838(void *arg0) {
    u16 *temp_2;
    u16 *var_2;

    temp_2 = func_0038F400(D_0055F9E0, m2c_sp, (M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg0, f32 *, 0x10)) - 31.25f, M2C_FIELD(arg0, f32 *, 0xC) - 31.25f);
    if ((temp_2 == NULL) || (var_2 = temp_2, ((*temp_2 & 1) == 0))) {
        var_2 = func_0038F400(D_0055F9E0, m2c_sp, M2C_FIELD(arg0, f32 *, 0xC) + 31.25f);
        if ((var_2 == NULL) || !(*var_2 & 1)) {
            var_2 = NULL;
        }
    }
    return var_2;
}
