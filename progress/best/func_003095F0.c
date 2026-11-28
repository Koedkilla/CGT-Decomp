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
s32 func_003DAF70();     /* extern */

s32 func_003095F0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_5;
    s32 var_16;
    s32 var_17;
    s32 var_3;
    void *var_3_2;

    var_3 = 1;
    var_17 = 0;
    var_16 = M2C_FIELD(arg0, s32 *, 0x1C) - 1;
    if (var_16 != -1) {
loop_2:
        temp_4 = M2C_FIELD(arg0, s32 *, 4);
        temp_2 = var_17 * 0x60;
        var_17 += 1;
        var_3_2 = temp_4 + temp_2;
loop_5:
        if (!(((s32) M2C_FIELD(var_3_2, s32 *, 0x34) >> 7) & 1)) {
            temp_5 = var_17 * 0x60;
            var_17 += 1;
            var_3_2 = temp_5 + temp_4;
            goto loop_5;
        }
        var_16 -= 1;
        var_3 = func_003DAF70(m2c_sp, arg1, arg2, M2C_FIELD(var_3_2, s128 *, 0), M2C_FIELD(var_3_2, f32 *, 0x1C) * 0.7f) == 0;
        if ((var_16 != -1) && (var_3 != 0)) {
            goto loop_2;
        }
    }
    return var_3;
}
