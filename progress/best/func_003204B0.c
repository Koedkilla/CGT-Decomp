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
M2C_UNK func_004C55F0();            /* extern */
s32 func_004C76FC();                  /* extern */
extern s32 D_0055FA58;

void *func_003204B0(void *arg1, u16 **arg2) {
    M2C_UNK sp800;
    s32 temp_3;
    s32 var_18;
    u16 *temp_30;
    u16 *var_16_2;
    u16 *var_5;
    u16 var_4;
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    var_5 = m2c_sp;
    temp_30 = *arg2;
    if (M2C_FIELD(var_16, u16 *, 0) == 0x5B) {
        var_16_2 = var_16 + 2;
        var_4 = M2C_FIELD(var_16, u16 *, 2);
loop_4:
        temp_3 = var_4 & 0xFFFF;
        if (temp_3 != 0x5D) {
            if (temp_3 != 0) {
                *var_5 = var_4;
                var_16_2 += 2;
                var_4 = *var_16_2;
                var_5 += 2;
                goto loop_4;
            }
        }
        *var_5 = 0;
        if (*var_16_2 == 0x5D) {
            func_004C55F0(&sp800, m2c_sp);
            var_18 = 0;
            if (D_0055FA58 != 0) {
loop_11:
                temp_17 = (var_18 * 8) + &D_0055FA58;
                var_18 += 1;
                if (func_004C76FC(M2C_FIELD(temp_17, s32 *, 0), &sp800) == 0) {
                    *temp_30 = M2C_FIELD(temp_17, u16 *, 4);
                    *arg2 += 2;
                    return var_16_2 + 2;
                }
                if (*(s32 *)((var_18 * 8) + &D_0055FA58) == 0) {
                    goto block_14;
                }
                goto loop_11;
            }
        }
block_14:
        var_16 = arg1 + 2;
        *temp_30 = M2C_FIELD(arg1, u16 *, 0);
        *arg2 += 2;
        goto block_15;
    }
block_15:
    return var_16;
}
