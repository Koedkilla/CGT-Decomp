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
void func_004B6D80(void *arg0) {
    void *var_16;
    void *var_3;

    var_16 = M2C_FIELD(arg0, void **, 0x4900);
    if (var_16 != NULL) {
        var_3 = M2C_FIELD(var_16, void **, 0x58);
loop_2:
        M2C_FIELD(var_3, M2C_UNK (**)(void *, void *, s32), 0x44)(var_16 + M2C_FIELD(var_3, s16 *, 0x40), m2c_sp, 1);
        var_16 = M2C_FIELD(var_16, void **, 8);
        if (var_16 != NULL) {
            var_3 = M2C_FIELD(var_16, void **, 0x58);
            goto loop_2;
        }
    }
}
