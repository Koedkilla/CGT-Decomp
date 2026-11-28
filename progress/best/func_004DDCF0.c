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

static void *saved_reg_gp;
extern M2C_UNK *D_0057CFF0;
extern s32 D_0057CFF4;
extern M2C_UNK D_007FAB48;

s32 func_004DDCF0(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_6)(s32, s32, M2C_UNK);
    M2C_UNK *var_16;
    M2C_UNK *var_2;
    s32 var_17;
    s32 var_28;
    s32 var_3;

    var_28 = saved_reg_gp;
    if (arg0 != 0) {
        var_3 = 0x20;
        var_2 = &D_007FAB48;
    } else {
        var_2 = D_0057CFF0;
        var_3 = D_0057CFF4;
    }
    var_16 = var_2;
    if (var_3 > 0) {
        var_17 = var_3;
        do {
            if (M2C_FIELD(var_16, M2C_UNK (**)(s32, s32, M2C_UNK), 0) != NULL) {
                var_28 = M2C_FIELD(var_16, s32 *, 8);
                temp_6 = M2C_FIELD(var_16, M2C_UNK (**)(s32, s32, M2C_UNK), 0);
                temp_6(arg1, M2C_FIELD(var_16, s32 *, 4), temp_6);
            }
            var_17 -= 1;
            var_16 += 0x10;
        } while (var_17 != 0);
    }
    return var_28;
}
