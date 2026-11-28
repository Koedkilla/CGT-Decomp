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

s32 func_004C6318();                             /* extern */
extern s32 D_0062DA24;
extern u32 D_0062ED90;

s32 func_001BEDF8(s32 arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_2;
    s32 var_18;
    u32 var_16;

    var_18 = arg1;
    if (arg0 != 0) {
        var_18 = func_004C6318();
    }
    var_16 = 0;
    if (D_0062ED90 != 0) {
        temp_2 = D_0062DA24;
loop_4:
        temp_17 = var_16 << 8;
        if (var_18 != func_004C6318(M2C_FIELD((temp_17 + temp_2), s32 *, 4))) {
            var_16 += 1;
            if (var_16 >= (u32) D_0062ED90) {
                goto block_9;
            }
            goto loop_4;
        }
        return D_0062DA24 + temp_17;
    }
block_9:
    return 0;
}
