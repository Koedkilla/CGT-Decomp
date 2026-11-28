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

s32 func_00116750();                                /* extern */
s32 func_00116920();                   /* extern */

s32 func_00116778(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_4_3;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_4;
    s32 var_5;
    u8 temp_4_2;
    u8 var_4_2;
    u8 var_5_2;
    u8 var_6;
    void *temp_2_3;
    void *temp_3;

    temp_2 = func_00116750();
    if (temp_2 != 0) {
        temp_4_2 = M2C_FIELD(arg0, u8 *, 0x13);
        if (temp_4_2 != 4) {
            var_2 = 0;
            if (temp_4_2 != 5) {
                /* Duplicate return node #36. Try simplifying control flow for better match */
                return var_2;
            }
            var_2_2 = arg1 << 8;
            goto block_6;
        }
        var_2_2 = arg1 * 0x10;
block_6:
        var_5 = var_2_2 + arg2;
        if ((s32) M2C_FIELD(arg0, u16 *, 0xE) >= var_5) {
            temp_4_3 = (M2C_FIELD(arg0, u8 *, 0x12) << 8) | temp_4_2;
            if (temp_4_3 != 0x305) {
                if (temp_4_3 < 0x306) {
                    if (temp_4_3 != 0x105) {
                        var_4 = var_5 & 0x1F;
                        if (temp_4_3 != 0x205) {

                        } else {
                            goto block_21;
                        }
                    } else {
                        goto block_20;
                    }
                } else if (temp_4_3 != 0x4204) {
                    if (temp_4_3 < 0x4205) {
                        var_4 = var_5 & 0x1F;
                        if (temp_4_3 != 0x4104) {

                        } else {
                            goto block_21;
                        }
                    } else if (temp_4_3 == 0x4304) {
                        goto block_20;
                    }
                } else {
                    goto block_20;
                }
            } else {
block_20:
                var_4 = var_5 & 0x1F;
block_21:
                if (var_4 >= 8) {
                    if (var_4 < 0x10) {
                        var_5 += 8;
                    } else {
                        var_5 = (var_4 <= 0x17) ? (var_5 - 8) : var_5;
                    }
                }
            }
            temp_4 = M2C_FIELD(arg0, u8 *, 0x12) & 0x3F;
            if (temp_4 != 2) {
                if (temp_4 < 3) {
                    if (temp_4 != 1) {
                        var_6 = 0;
                        goto block_34;
                    }
                    temp_3 = (var_5 * 2) + temp_2;
                    temp_2_2 = (M2C_FIELD(temp_3, u8 *, 1) << 8) | M2C_FIELD(temp_3, u8 *, 0);
                    var_6 = (M2C_FIELD(temp_3, u8 *, 0) * 8) & 0xFF;
                    var_5_2 = (temp_2_2 >> 2) & 0xF8;
                    var_4_2 = (temp_2_2 >> 7) & 0xF8;
                    var_3 = (temp_2_2 >> 8) & 0x80 & 0xFF;
                    goto block_35;
                }
                if (temp_4 != 3) {
                    var_6 = 0;
block_34:
                    var_5_2 = 0;
                    var_4_2 = 0;
                    var_3 = 0;
                    goto block_35;
                }
                return func_00116920();
            }
            var_3 = 0x80;
            temp_2_3 = (var_5 * 3) + temp_2;
            var_4_2 = M2C_FIELD(temp_2_3, u8 *, 2);
            var_6 = M2C_FIELD(temp_2_3, u8 *, 0);
            var_5_2 = M2C_FIELD(temp_2_3, u8 *, 1);
block_35:
            var_2 = (var_3 << 0x18) | (var_5_2 << 0x10) | (var_4_2 << 8) | var_6;
            /* Duplicate return node #36. Try simplifying control flow for better match */
            return var_2;
        }
        goto block_9;
    }
block_9:
    var_2 = 0;
    return var_2;
}
