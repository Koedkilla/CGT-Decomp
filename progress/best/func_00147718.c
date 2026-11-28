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

s32 func_0019CC64();                  /* extern */
extern M2C_UNK func_00325290;
extern M2C_UNK func_0032FE70;

s32 func_00147718(void) {
    s32 temp_16;
    s32 var_19;
    void *temp_20;
    void *temp_21;
    void *temp_22;

    temp_22 = &func_00325290 + 0x38;
    var_19 = 0;
    if (M2C_FIELD(&func_00325290, s32 *, 0x38) == -1) {
        M2C_FIELD(&func_00325290, s32 *, 0x34) = 0;
        goto block_11;
    }
    temp_21 = &func_00325290 + 0x3C;
    temp_20 = &func_0032FE70 + 0x150;
loop_5:
    temp_16 = var_19 * 0x510;
    if ((func_0019CC64(temp_16 + temp_21, temp_20) != 0) || (func_0019CC64(temp_16 + (temp_21 + 0x100), temp_20 + 0x100) != 0) || (M2C_FIELD(&func_00325290, s32 *, 0x34) = var_19, (M2C_FIELD((temp_21 + temp_16), s32 *, -4) != 1))) {
        var_19 += 1;
        if (var_19 < 5) {
            if (*(s32 *)((var_19 * 0x510) + temp_22) == -1) {
                M2C_FIELD(&func_00325290, s32 *, 0x34) = var_19;
                goto block_11;
            }
            goto loop_5;
        }
block_11:
        if (var_19 == 5) {
            M2C_FIELD(temp_22, s32 *, 0x1440) = -1;
            func_00147718();
        }
        return 0;
    }
    return 1;
}
