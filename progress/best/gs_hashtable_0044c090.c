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

M2C_UNK func_003543E8(); /* extern */
s32 func_0044B730();                   /* extern */
extern M2C_UNK D_006122B0;
extern M2C_UNK D_00612330;

s32 func_0044C090(void *arg0, s32 arg1, s32 arg2) {
    s32 var_16;
    s32 var_2;

    if (arg1 == 0) {
        func_003543E8(&D_006122B0, 0xD3, &D_00612330);
    }
    var_16 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
loop_3:
        var_2 = func_0044B730(*(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0)), arg1, arg2);
        if (var_2 == 0) {
            var_16 += 1;
            if (var_16 >= M2C_FIELD(arg0, s32 *, 4)) {
                goto block_5;
            }
            goto loop_3;
        }
    } else {
block_5:
        var_2 = 0;
    }
    return var_2;
}
