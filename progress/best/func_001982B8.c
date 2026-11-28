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

s32 func_00242928();                     /* extern */
s32 func_00242B70();                          /* extern */
void *func_003192A0();                      /* extern */

s32 func_001982B8(s32 arg0) {
    s32 temp_5;
    s32 var_17;
    s32 var_2;
    s32 var_3;
    void **var_16;
    void *temp_2;
    void *temp_4;

    var_17 = 0;
    var_16 = M2C_FIELD(func_003192A0(D_0055F9C0, arg0), void ***, 0xA18);
loop_1:
    temp_4 = *var_16;
    if (temp_4 != NULL) {
        temp_2 = M2C_FIELD(temp_4, void **, 0x20);
        temp_5 = M2C_FIELD(temp_2, s32 *, 0);
        var_3 = 0;
        if (temp_5 == 5) {
            var_3 = ((M2C_FIELD(temp_2, s32 *, 0xEC) ^ 0x10) != 0) ? 0 : 1;
        }
        if ((var_3 != 0) || (((temp_5 ^ 8) == 0) && (func_00242928(temp_4, temp_5) == 0)) || ((var_2 = 1, (func_00242B70(*var_16) != 0)) && (var_2 = 1, (func_00242928(*var_16) == 0)))) {
            goto block_9;
        }
    } else {
block_9:
        var_17 += 1;
        var_16 += 4;
        if (var_17 >= 0x28) {
            var_2 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_2;
}
