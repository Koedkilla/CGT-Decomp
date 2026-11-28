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

s32 func_00178D80();             /* extern */

s32 func_00178CC0(void *arg0, u8 *arg1) {
    s32 var_6;
    s32 var_7;
    s32 var_8;
    u32 temp_3;
    u8 *var_5;

    var_5 = arg1;
    var_8 = 0;
    if (arg0 == NULL) {
        return 0;
    }
    var_7 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xBF0) > 0) {
loop_4:
        if (var_5 != NULL) {
            *var_5 = *(s32 *)((var_7 * 0x24) + M2C_FIELD(arg0, s32 *, 0xB80));
            var_5 += 1;
        }
        temp_3 = *(s32 *)((var_7 * 0x24) + M2C_FIELD(arg0, s32 *, 0xB80));
        if (temp_3 >= 0x80U) {
            var_6 = 1;
            if (temp_3 >= 0xE0U) {
                var_6 = 2;
                if (temp_3 >= 0xF0U) {
                    var_6 = (temp_3 > 0xF7U) ? 0 : 3;
                }
            }
            if (var_5 == NULL) {
                return func_00178D80();
            }
            do {
                var_7 += 1;
                var_6 -= 1;
                *var_5 = *(s32 *)((var_7 * 0x24) + M2C_FIELD(arg0, s32 *, 0xB80));
                var_5 += 1;
            } while (var_6 != 0);
            goto block_15;
        }
block_15:
        var_7 += 1;
        var_8 += 1;
        if (var_7 >= M2C_FIELD(arg0, s32 *, 0xBF0)) {
            goto block_16;
        }
        goto loop_4;
    }
block_16:
    if (var_5 != NULL) {
        *var_5 = 0;
    }
    return var_8;
}
