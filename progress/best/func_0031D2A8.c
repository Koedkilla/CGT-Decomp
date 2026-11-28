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

s32 func_0031D2A8(void *arg0, s128 *arg1) {
    s128 *var_2;
    s128 *var_5;
    s32 temp_3;
    s32 temp_3_2;

    var_5 = arg1;
    temp_3 = M2C_FIELD(arg0, s32 *, 0xC60);
    if (temp_3 >= 0x16) {
        return 0;
    }
    temp_3_2 = var_5 + 0x80;
    var_2 = (temp_3 * 0x90) + arg0;
    do {
        M2C_FIELD(var_2, s128 *, 0) = M2C_FIELD(var_5, s128 *, 0);
        M2C_FIELD(var_2, s128 *, 0x10) = (s128) M2C_FIELD(var_5, s128 *, 0x10);
        var_5 += 0x20;
        var_2 += 0x20;
    } while (var_5 != temp_3_2);
    *var_2 = *var_5;
    M2C_FIELD(arg0, s32 *, 0xC60) = (s32) (M2C_FIELD(arg0, s32 *, 0xC60) + 1);
    return 1;
}
