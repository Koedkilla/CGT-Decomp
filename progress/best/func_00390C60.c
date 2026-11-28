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

s32 func_00390C60(s32 arg0, s128 *arg1) {
    s32 var_6;
    void *temp_4;
    void *temp_5;

    var_6 = 0;
loop_1:
    if (((u16) M2C_FIELD(((var_6 * 0x30) + arg0), u16 *, 0x52) >> 0xE) & 1) {
        var_6 += 1;
        if (var_6 >= 0x1F) {
            return 0xFFFF;
        }
        goto loop_1;
    }
    temp_5 = (var_6 * 0x30) + arg0;
    M2C_FIELD(temp_5, s128 *, 0x30) = (s128) *arg1;
    temp_4 = temp_5 + 0x30;
    M2C_FIELD(temp_4, u16 *, 0x22) = (u16) (M2C_FIELD(temp_4, u16 *, 0x22) | 0x4000);
    return (var_6 - 0x21) & 0xFFFF;
}
