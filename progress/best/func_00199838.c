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

f32 func_00199920();     /* extern */

f32 func_00199838(f32 fparg0) {
    M2C_UNK var_7;
    f32 temp_f0;
    f32 var_5;
    f32 var_f0;
    s32 temp_5;
    s32 temp_6_2;
    s32 temp_8;
    s32 var_4;
    s32 var_4_2;
    s32 var_5_2;
    s32 var_6;
    u32 temp_6;

    var_5 = fparg0;
    if ((M2C_BITWISE(s32, var_5) & 0x7F800000) == 0x7F800000) {
        return (fparg0 * fparg0) + fparg0;
    }
    var_6 = M2C_BITWISE(s32, var_5) >> 0x17;
    if (M2C_BITWISE(s32, var_5) <= 0) {
        var_f0 = fparg0;
        if (M2C_BITWISE(s32, var_5) & 0x7FFFFFFF) {
            if (M2C_BITWISE(s32, var_5) < 0) {
                temp_f0 = fparg0 - fparg0;
                var_f0 = temp_f0 / temp_f0;
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return var_f0;
            }
            goto block_8;
        }
        return var_f0;
    }
block_8:
    if (var_6 == 0) {
        var_4_2 = 0;
        if (!(M2C_BITWISE(s32, var_5) & 0x800000)) {
            do {
                var_5 = M2C_BITWISE(f32, (M2C_BITWISE(s32, var_5) * 2));
                var_4_2 += 1;
            } while (!(M2C_BITWISE(s32, var_5) & 0x800000));
        }
        var_6 = 1 - var_4_2;
    }
    temp_6_2 = var_6 - 0x7F;
    temp_8 = (temp_6_2 >> 1) << 0x17;
    var_5_2 = (((M2C_BITWISE(s32, var_5) & 0x7FFFFF) | 0x800000) << (temp_6_2 & 1)) * 2;
    var_7 = 0;
    var_4 = 0;
    if (var_5_2 >= 0x01000000) {
        var_5_2 -= 0x01000000;
        var_7 = 0x02000000;
        var_4 = 0x01000000;
    }
    temp_6 = 0x01000000U >> 1;
    temp_5 = var_5_2 * 2;
    if (temp_6 == 0) {
        if (temp_5 != 0) {
            var_4 += var_4 & 1;
        }
        return M2C_BITWISE(f32, ((var_4 >> 1) + 0x3F000000 + temp_8));
    }
    return func_00199920();
}
