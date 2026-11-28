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

s32 func_0028E6B0(void *arg0, s32 arg1, s32 (**arg2)(M2C_UNK, s32, s32), s32 arg3, s32 *arg4) {
    s32 (*temp_2)(M2C_UNK *, s32, s32);
    s32 temp_5_2;
    s32 temp_6;
    s32 temp_8;
    s32 var_19;
    s32 var_2;
    s32 var_6;
    u32 *temp_5;
    u32 *var_16;
    u32 temp_2_2;
    void *var_17;

    var_19 = 0;
    *arg4 = 1;
    if (arg1 != 0) {
        var_6 = 0;
        temp_8 = arg1 + 8;
        if (arg3 != 0) {
            temp_6 = (s32) (arg0 - temp_8) >> 4;
            var_17 = M2C_FIELD(arg0, s32 *, 4) - 1;
            var_6 = (~*(s32 *)((temp_6 * 0x10) + temp_8) != 0) ? (temp_6 + 1) : temp_6;
        } else {
            var_17 = arg0 - 1;
        }
        temp_5 = (var_6 * 0x10) + temp_8;
        var_16 = temp_5;
        if (*temp_5 != 0xFFFFFFFF) {
            var_2 = (u32) var_17 < (u32) *var_16;
loop_6:
            if ((var_2 == 0) && ((u32) var_17 < (u32) M2C_FIELD(var_16, u32 *, 4))) {
                temp_5_2 = M2C_FIELD(var_16, s32 *, 0xC);
                if (temp_5_2 != 0) {
                    temp_2 = *arg2;
                    if ((temp_2 != NULL) && (temp_2(arg2, temp_5_2, arg1) != 0)) {
                        if (var_19 == 0) {
                            var_19 = M2C_FIELD(var_16, s32 *, 8);
                        }
                        *arg4 = 0;
                    } else {
                        goto block_16;
                    }
                } else {
                    if (var_19 == 0) {
                        var_19 = M2C_FIELD(var_16, s32 *, 8);
                    }
                    goto block_16;
                }
            } else {
block_16:
                var_16 += 0x10;
                temp_2_2 = *var_16;
                var_2 = (u32) var_17 < temp_2_2;
                if (temp_2_2 != 0xFFFFFFFF) {
                    goto loop_6;
                }
            }
        }
    }
    return var_19;
}
