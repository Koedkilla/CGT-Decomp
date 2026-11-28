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

s32 func_0013FC90();                        /* extern */
s32 func_001474E8();                                /* extern */
s32 func_001FBBE0();                        /* extern */
extern s32 D_00552070;

s32 func_001473F0(void *arg0, s32 arg1, void *arg2) {
    s32 *temp_11;
    s32 *temp_8;
    s32 *var_3;
    s32 *var_4_2;
    s32 temp_2;
    s32 temp_4;
    s32 var_16;
    s32 var_19;
    s32 var_2;
    s32 var_4;
    s32 var_5;
    u8 temp_2_2;

    temp_4 = M2C_FIELD(arg2, s32 *, 0x50);
    var_19 = 0;
    if (((temp_4 >> 5) & 1) == 1) {
        var_2 = 0;
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_2;
    }
    if ((temp_4 >> 1) & 1) {
        var_16 = (temp_4 >> 7) & 1;
        if (var_16 != 0) {
            temp_2 = func_0013FC90(D_00552070, M2C_FIELD(arg2, s32 *, 4));
            if (temp_2 != -1) {
                var_16 = (func_001FBBE0(arg1, temp_2) != 0) ? 0 : var_16;
            }
            var_2 = 0;
            if (var_16 == 0) {
                goto block_7;
            }
            /* Duplicate return node #19. Try simplifying control flow for better match */
            return var_2;
        }
block_7:
        if ((u8) M2C_FIELD(arg0, u8 *, 0x460) >= 8U) {
            var_4 = 0;
            goto block_17;
        }
        temp_2_2 = M2C_FIELD(arg0, u8 *, 0x460);
        var_5 = 0;
        temp_8 = arg0 + 0x488;
        temp_11 = arg0 + 0x484;
        if (temp_2_2 != 0) {
            var_4_2 = temp_11;
            var_3 = temp_8;
loop_11:
            var_5 += 1;
            if (*var_3 == 5) {
                if (*var_4_2 == 7) {
                    var_4 = 1;
                } else {
                    goto block_15;
                }
            } else {
block_15:
                var_4_2 += 8;
                var_3 += 8;
                if (var_5 >= (s32) temp_2_2) {
                    var_4 = 1;
                    *(temp_8 + (temp_2_2 * 8)) = 5;
                    *(temp_11 + (M2C_FIELD(arg0, u8 *, 0x460) * 8)) = 7;
                    M2C_FIELD(arg0, u8 *, 0x460) = (u8) (M2C_FIELD(arg0, u8 *, 0x460) + 1);
                } else {
                    goto loop_11;
                }
            }
block_17:
            var_19 = var_4;
            goto block_18;
        }
        return func_001474E8();
    }
block_18:
    var_2 = var_19;
    return var_2;
}
