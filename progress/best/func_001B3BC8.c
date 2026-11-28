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

extern f32 D_005F22BC;

s32 func_001B3BC8(void *arg0, s32 (*arg1)(u16), s128 *arg2) {
    f32 temp_f0;
    f32 var_f20;
    u32 var_17;
    u32 var_18;
    void *temp_2;
    void *var_16;

    if ((M2C_FIELD(arg0, s32 *, 0x274) == 0) || (M2C_FIELD(arg0, s32 *, 0x278) == 0)) {
        goto block_2;
    }
    var_f20 = D_005F22BC;
    var_18 = 0xFFFFFFFF;
    var_17 = 0;
    var_16 = arg0;
    do {
        temp_2 = M2C_FIELD(var_16, void **, 0x40);
        if ((temp_2 != NULL) && (arg1(M2C_FIELD(temp_2, u16 *, 2)) == 1)) {
            temp_f0 = M2C_FIELD(var_16, f32 *, 0x44);
            if (temp_f0 < var_f20) {
                var_f20 = temp_f0;
                var_18 = var_17;
            }
        }
        var_17 += 1;
        var_16 += 0x20;
    } while (var_17 < 0x12U);
    if (var_18 != 0xFFFFFFFF) {
        *arg2 = M2C_FIELD(((var_18 << 5) + arg0), s128 *, 0x30);
        return 1;
    }
block_2:
    return 0;
}
