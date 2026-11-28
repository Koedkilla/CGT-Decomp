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

s32 func_001FAE80();                             /* extern */

s32 func_00229450(void *arg0) {
    s32 temp_4;
    s32 var_2;
    u32 var_16;
    u8 temp_18;

    temp_18 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), u8 *, 0x40);
    if (M2C_FIELD(arg0, s32 *, 0x7D8) != 0) {
        var_16 = 0;
        if (temp_18 != 0) {
loop_3:
            temp_4 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0x7D8));
            var_16 += 1;
            if (temp_4 != 0) {
                var_2 = var_16 < temp_18;
                if (func_001FAE80(temp_4) == 1) {
                    return 1;
                }
                goto block_7;
            }
            var_2 = var_16 < temp_18;
block_7:
            if (var_2 == 0) {
                goto block_8;
            }
            goto loop_3;
        }
    }
block_8:
    return 0;
}
