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
s32 func_0019EC78();                       /* extern */
s32 func_001AA730();                 /* extern */
M2C_UNK func_001AA9C0();                         /* extern */
M2C_UNK func_001AAD78();          /* extern */
extern M2C_UNK func_00376D38;

s32 func_00118FC0(void) {
    s32 temp_2;
    s8 *var_16;
    u32 var_17;

    temp_2 = func_001AA730(&func_00376D38 + 0x160, 1);
    var_17 = 0;
    if (temp_2 < 0) {
        return -1;
    }
    var_16 = m2c_sp;
loop_4:
    if (var_17 < 0x100U) {
        func_001AAD78(temp_2, var_16, 1);
        var_16 += 1;
        if (*var_16 != 0) {
            var_17 += 1;
            goto loop_4;
        }
    }
    func_001AA9C0(temp_2);
    return func_0019EC78(&M2C_FIELD(&m2c_sp[var_17], M2C_UNK *, -9)) > 0x01315670;
}
