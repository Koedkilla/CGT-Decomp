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

M2C_UNK func_00318CB0(s32, u32, M2C_UNK, M2C_UNK *); /* extern */
extern s8 D_0055F920;
extern s128 D_00631950;
extern M2C_UNK func_00241A60;

void func_00241BF8(s128 *arg0, s32 arg1) {
    s32 var_2;
    s32 var_3;
    u32 var_16;
    u32 var_5;

    var_16 = 0;
    D_00631950 = *arg0;
    var_5 = 0;
    do {
        var_3 = 0;
        if (arg1 == 1) {
            var_3 = ((var_16 ^ D_0055F920) == 0) ? 0 : arg1;
        }
        var_2 = var_16 + 1;
        if (var_3 == 0) {
            func_00318CB0(D_0055F9C0, var_5, 1, &func_00241A60);
            var_2 = var_16 + 1;
        }
        var_16 = var_2 & 0xFF;
        var_5 = var_16;
    } while (var_16 < 3U);
}
