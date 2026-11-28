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
void func_00508398(void *arg0, u8 *arg1, void *arg2) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 *temp_3_2;
    s32 *var_3;
    s32 temp_12;
    s32 var_10;
    s32 var_4;
    s32 var_9;
    u32 temp_4_2;
    u32 temp_7;
    u32 temp_7_2;
    u32 temp_7_3;
    u32 temp_hi;
    u32 temp_hi_2;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u8 *var_5;
    u8 *var_5_2;
    u8 *var_5_3;
    u8 *var_5_4;
    u8 temp_10;
    u8 temp_3;
    u8 temp_3_3;
    u8 temp_4;

    temp_3 = M2C_FIELD(arg0, u8 *, 8);
    if (temp_3 != 3) {
        var_10 = 0;
        temp_12 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_3 & 2) {
            temp_4 = M2C_FIELD(arg0, u8 *, 9);
            var_9 = 3;
            sp0 = temp_4 - M2C_FIELD(arg2, u8 *, 0);
            sp4 = temp_4 - M2C_FIELD(arg2, u8 *, 1);
            sp8 = temp_4 - M2C_FIELD(arg2, u8 *, 2);
        } else {
            var_9 = 1;
            sp0 = M2C_FIELD(arg0, u8 *, 9) - M2C_FIELD(arg2, u8 *, 3);
        }
        if (M2C_FIELD(arg0, u8 *, 8) & 4) {
            temp_3_2 = m2c_sp + (var_9 * 4);
            var_9 += 1;
            *temp_3_2 = M2C_FIELD(arg0, u8 *, 9) - M2C_FIELD(arg2, u8 *, 4);
        }
        if (var_9 > 0) {
            var_3 = m2c_sp;
            var_4 = var_9;
            do {
                if (*var_3 > 0) {
                    var_10 = 1;
                } else {
                    *var_3 = 0;
                }
                var_4 -= 1;
                var_3 += 4;
            } while (var_4 != 0);
        }
        if (var_10 != 0) {
            temp_3_3 = M2C_FIELD(arg0, u8 *, 9);
            switch (temp_3_3) {                     /* irregular */
            case 2:
                temp_4_2 = M2C_FIELD(arg0, u32 *, 4);
                var_5 = arg1;
                var_6 = 0;
                if (temp_4_2 != 0) {
                    do {
                        var_6 += 1;
                        *var_5 = ((u8) *var_5 >> 1) & 0x55;
                        var_5 += 1;
                    } while (var_6 < temp_4_2);
                    return;
                }
                break;
            default:
                temp_7 = var_9 * temp_12;
                if (temp_3_3 != 0x10) {
                    return;
                }
                var_5_2 = arg1;
                var_6_2 = 0;
                if (temp_7 != 0) {
                    do {
                        temp_hi = var_6_2 % (u32) var_9;
                        var_6_2 += 1;
                        temp_10 = ((s32) (M2C_FIELD(var_5_2, u8 *, 1) | (M2C_FIELD(var_5_2, u8 *, 0) << 8)) >> *(m2c_sp + (temp_hi * 4))) & 0xFFFF;
                        M2C_FIELD(var_5_2, u8 *, 0) = (u8) (temp_10 >> 8);
                        M2C_FIELD(var_5_2, u8 *, 1) = temp_10;
                        var_5_2 = var_5_2 + 1 + 1;
                    } while (var_6_2 < temp_7);
                }
                break;
            case 4:
                temp_7_2 = M2C_FIELD(arg0, u32 *, 4);
                var_5_3 = arg1;
                var_6_3 = 0;
                if (temp_7_2 != 0) {
                    do {
                        var_6_3 += 1;
                        *var_5_3 = (((0xF0 >> sp0) & ~0xF) | (0xF >> sp0)) & 0xFF & ((s32) *var_5_3 >> sp0);
                        var_5_3 += 1;
                    } while (var_6_3 < temp_7_2);
                    return;
                }
                break;
            case 8:
                temp_7_3 = temp_12 * var_9;
                var_5_4 = arg1;
                var_6_4 = 0;
                if (temp_7_3 != 0) {
                    do {
                        temp_hi_2 = var_6_4 % (u32) var_9;
                        var_6_4 += 1;
                        *var_5_4 = (u8) ((s32) *var_5_4 >> *(m2c_sp + (temp_hi_2 * 4)));
                        var_5_4 += 1;
                    } while (var_6_4 < temp_7_3);
                    return;
                }
                break;
            }
        }
    }
}
