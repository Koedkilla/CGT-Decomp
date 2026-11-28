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
extern s32 D_0062DA14;
extern u32 D_0062ED7C;

s32 func_001BECA8(s32 arg0, s32 arg1) {
    s32 var_16;
    s32 var_18;
    u32 var_17;

    var_18 = arg1;
    if (arg0 != 0) {
        var_18 = func_004C6318();
    }
    var_17 = 0;
    if (D_0062ED7C != 0) {
        var_16 = 0;
loop_4:
        if (var_18 != func_004C6318(M2C_FIELD((var_16 + D_0062DA14), s32 *, 4))) {
            var_17 += 1;
            var_16 += 0x900;
            if (var_17 >= (u32) D_0062ED7C) {
                goto block_9;
            }
            goto loop_4;
        }
        return D_0062DA14 + var_16;
    }
block_9:
    return 0;
}
