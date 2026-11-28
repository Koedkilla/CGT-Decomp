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

void *func_001A40C0();                           /* extern */
void *func_001A45F0();                              /* extern */

void *func_001A4560(void *arg1, void *arg2) {
    s32 *var_8_3;
    s32 temp_19;
    s32 temp_21;
    s32 var_18;
    u16 temp_12;
    u16 temp_12_2;
    u16 temp_2_2;
    u16 temp_2_3;
    u16 temp_2_4;
    u16 temp_5;
    u32 *temp_22;
    u32 *temp_25;
    u32 *var_10;
    u32 *var_10_2;
    u32 *var_15;
    u32 *var_8;
    u32 *var_8_2;
    u32 temp_10;
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_4;
    u32 var_13;
    u32 var_13_2;
    u32 var_5;
    void *temp_16;
    void *temp_20;
    void *temp_24;
    void *temp_2;
    void *var_14;
    void *var_16;
    void *var_17;

    var_16 = arg1;
    var_17 = arg2;
    temp_24 = var_16;
    if (M2C_FIELD(var_16, s32 *, 0x10) < M2C_FIELD(var_17, s32 *, 0x10)) {
        var_16 = var_17;
        var_17 = temp_24;
    }
    temp_21 = M2C_FIELD(var_16, s32 *, 0x10);
    temp_19 = M2C_FIELD(var_17, s32 *, 0x10);
    var_18 = temp_21 + temp_19;
    temp_2 = func_001A40C0(M2C_FIELD(var_16, s32 *, 4) + (M2C_FIELD(var_16, s32 *, 8) < var_18));
    temp_10 = temp_2 + 0x14;
    temp_25 = var_16 + 0x14;
    temp_3 = temp_10 + (var_18 * 4);
    if (temp_10 < temp_3) {
        M2C_FIELD(temp_2, s32 *, 0x14) = 0;
        if ((u32) (temp_10 + 4) < temp_3) {
            M2C_FIELD(temp_10, s32 *, 4) = 0;
            return func_001A45F0();
        }
        goto block_6;
    }
block_6:
    var_14 = var_17 + 0x14;
    temp_20 = var_14 + (temp_19 * 4);
    var_15 = temp_2 + 0x14;
    temp_16 = temp_25 + (temp_21 * 4);
    temp_22 = var_15;
    if ((u32) var_14 < (u32) temp_20) {
        do {
            temp_12 = M2C_FIELD(var_14, u16 *, 0);
            if (temp_12 != 0) {
                var_10 = temp_25;
                var_8 = var_15;
                var_13 = 0;
                do {
                    temp_3_2 = *var_10;
                    temp_4 = M2C_FIELD(var_8, u32 *, 0);
                    var_10 += 4;
                    temp_2_2 = ((temp_3_2 & 0xFFFF) * temp_12) + (temp_4 & 0xFFFF) + var_13;
                    M2C_FIELD(var_8, u32 *, 0) = temp_2_2;
                    temp_5 = ((temp_3_2 >> 0x10) * temp_12) + (temp_4 >> 0x10) + (temp_2_2 >> 0x10);
                    M2C_FIELD(var_8, u16 *, 2) = temp_5;
                    var_13 = temp_5 >> 0x10;
                    var_8 += 4;
                } while ((u32) var_10 < (u32) temp_16);
                *var_8 = var_13;
            }
            temp_12_2 = M2C_FIELD(var_14, u16 *, 2);
            var_8_2 = var_15;
            if (temp_12_2 != 0) {
                var_10_2 = temp_25;
                var_5 = *var_8_2;
                var_13_2 = 0;
                do {
                    M2C_FIELD(var_8_2, s16 *, 0) = (s16) var_5;
                    temp_2_3 = (M2C_FIELD(var_10_2, u16 *, 0) * temp_12_2) + M2C_FIELD(var_8_2, u16 *, 2) + var_13_2;
                    M2C_FIELD(var_8_2, u16 *, 2) = temp_2_3;
                    var_8_2 += 4;
                    temp_2_4 = M2C_FIELD(var_10_2, u16 *, 2);
                    var_10_2 += 4;
                    var_5 = (temp_2_4 * temp_12_2) + *var_8_2 + (temp_2_3 >> 0x10);
                    var_13_2 = var_5 >> 0x10;
                } while ((u32) var_10_2 < (u32) temp_16);
                *var_8_2 = var_5;
            }
            var_14 += 4;
            var_15 += 4;
        } while ((u32) var_14 < (u32) temp_20);
    }
    var_8_3 = temp_22 + (var_18 * 4);
loop_17:
    if (var_18 > 0) {
        var_8_3 -= 4;
        if (*var_8_3 == 0) {
            var_18 -= 1;
            goto loop_17;
        }
    }
    M2C_FIELD(temp_2, s32 *, 0x10) = var_18;
    return temp_2;
}
