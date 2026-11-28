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
s32 func_001CA148();                    /* extern */
extern void *D_00551AC8;

s32 func_00148370(void *arg0, s32 arg1, void *arg2) {
    s32 sp8;
    M2C_UNK sp10;
    s32 *temp_10;
    s32 *temp_9;
    s32 *var_3;
    s32 *var_4_2;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_4;
    s32 var_5;
    u8 temp_2_2;

    if (D_00551AC8 != NULL) {
        var_2_2 = 1;
        if (!(M2C_FIELD(arg2, f32 *, 0x58) <= 0.0f)) {
            var_2_2 = 0;
        }
        if (var_2_2 == 1) {
            goto block_4;
        }
        temp_2 = func_001CA148(arg1, 0);
        var_2 = 0;
        if (temp_2 == 1) {
            sp8 = 0;
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32, M2C_UNK *), 0xC)(0x74, m2c_sp, M2C_FIELD(arg2, s32 *, 4), &sp10);
            var_2 = 0;
            if (sp8 == temp_2) {
                if ((u8) M2C_FIELD(arg0, u8 *, 0x460) >= 8U) {
                    var_4 = 0;
                } else {
                    temp_2_2 = M2C_FIELD(arg0, u8 *, 0x460);
                    var_5 = 0;
                    temp_9 = arg0 + 0x488;
                    temp_10 = arg0 + 0x484;
                    if (temp_2_2 != 0) {
                        var_4_2 = temp_10;
                        var_3 = temp_9;
loop_11:
                        var_5 += 1;
                        if (*var_3 == 0xC) {
                            if (*var_4_2 == 0) {
                                var_4 = 1;
                            } else {
                                goto block_15;
                            }
                        } else {
block_15:
                            var_4_2 += 8;
                            var_3 += 8;
                            if (var_5 >= (s32) temp_2_2) {
                                goto block_16;
                            }
                            goto loop_11;
                        }
                    } else {
block_16:
                        var_4 = 1;
                        *(temp_9 + (temp_2_2 * 8)) = 0xC;
                        *(temp_10 + (M2C_FIELD(arg0, u8 *, 0x460) * 8)) = 0;
                        M2C_FIELD(arg0, u8 *, 0x460) = (u8) (M2C_FIELD(arg0, u8 *, 0x460) + 1);
                    }
                }
                var_2 = var_4;
            }
        }
        return var_2;
    }
block_4:
    return 0;
}
