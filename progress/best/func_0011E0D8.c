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

M2C_UNK me_fadescreenup(); /* extern */
extern M2C_UNK func_00323168;

void func_0011E0D8(u8 **arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_7;
    s32 var_2;
    s32 var_2_2;
    u16 var_5;
    u32 temp_8;
    u32 temp_9;
    u8 **temp_10;
    u8 **var_4;
    u8 *temp_6;
    u8 *var_6;
    u8 *var_6_2;
    u8 var_2_3;

    var_4 = arg0;
    temp_10 = var_4;
    var_5 = arg1 & 0xFFFF;
    temp_6 = *temp_10;
    if (var_5 >= 0x80U) {
        var_2 = 1;
        if ((u32) (var_5 - 0xA0) >= 0x40U) {
            temp_3 = (var_5 >> 8) & 0x7F;
            var_4 = (u8 **) (var_5 & 0x7F);
            if ((u32) (temp_3 - 0x21) < 0x5EU) {
                var_2 = 0;
                if ((u32) var_4 >= 0x21U) {
                    var_2 = 0;
                    if ((u32) var_4 < 0x7FU) {
                        if ((var_5 >> 0xF) != 0) {
                            if ((temp_3 == 0x22) || (temp_3 == 0x26) || (temp_3 == 0x27) || ((var_2 = 0, (((u32) (temp_3 - 0x29) < 3U) == 0)) && (var_2 = 1, (((u32) (temp_3 - 0x30) < 0x3EU) != 0)))) {
                                goto block_11;
                            }
                        } else {
                            goto block_12;
                        }
                    }
                }
            } else {
block_11:
                var_2 = 0;
            }
        }
    } else {
block_12:
        var_2 = 1;
    }
    var_2_2 = var_5 < 0x80U;
    if (var_2 == 0) {
        var_5 = M2C_FIELD(&func_00323168, u16 *, 0x1D8);
        var_2_2 = var_5 < 0x80U;
    }
    if ((var_2_2 != 0) || ((u32) (var_5 - 0xA0) < 0x40U) || ((u32) (var_5 - 0xFD) < 3U)) {
        *temp_6 = (u8) var_5;
        var_6 = temp_6 + 1;
        /* Duplicate return node #34. Try simplifying control flow for better match */
        *temp_10 = var_6;
        return;
    }
    temp_7 = (var_5 >> 8) & 0x7F;
    temp_9 = (var_5 & 0x7F) - 0x20;
    temp_8 = temp_7 - 0x20;
    if ((var_5 >> 0xF) == 0) {
        var_6_2 = temp_6 + 1;
        if (temp_8 < 0x3FU) {
            *temp_6 = (u8) ((u32) (temp_7 + 0xE1) >> 1);
            goto block_28;
        }
        me_fadescreenup((u32) var_4, (u8) var_5, var_6_2, temp_7, temp_8, temp_9, temp_10);
        return;
    }
    if (temp_8 < 0x10U) {
        *temp_6 = ((u32) (temp_7 + 0x1BF) >> 1) - ((temp_8 >> 3) * 3);
    } else {
        *temp_6 = (u8) ((u32) (temp_7 + 0x17B) >> 1);
    }
    var_6_2 = temp_6 + 1;
block_28:
    if (!(temp_8 & 1)) {
        *var_6_2 = temp_9 + 0x9E;
        var_6 = var_6_2 + 1;
    } else {
        var_6 = var_6_2 + 1;
        if (temp_9 < 0x40U) {
            var_2_3 = temp_9 + 0x3F;
        } else {
            var_2_3 = temp_9 + 0x40;
        }
        *var_6_2 = var_2_3;
    }
    *temp_10 = var_6;
}
