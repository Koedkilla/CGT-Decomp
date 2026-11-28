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

s32 func_0046C678(s32, s32, f32);                   /* extern */

void func_0047F268(void *arg0, s32 arg1, s32 arg2, s128 *arg3, s32 arg4, f32 fparg0) {
    f32 temp_f12;
    s128 *var_17;
    s32 var_16;
    void **temp_20;

    var_16 = 0;
    temp_20 = M2C_FIELD(arg0, s32 *, 0x70) + (arg1 * 8);
    if (arg4 > 0) {
        var_17 = arg3;
        do {
            temp_f12 = (f32) var_16;
            var_16 += 1;
            *var_17 = M2C_FIELD(((M2C_FIELD(M2C_FIELD(*temp_20, void **, 0xC), s32 *, 0x2C) * 0x10) + func_0046C678(arg2, M2C_FIELD(arg0, s32 *, 0x44), fparg0 + (temp_f12 / (f32) arg4))), s128 *, 0x340);
            var_17 += 0x10;
        } while (var_16 < arg4);
    }
}
