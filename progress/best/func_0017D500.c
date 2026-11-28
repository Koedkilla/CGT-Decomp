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

M2C_UNK func_0017D588(); /* extern */

void func_0017D500(void *arg0) {
    s16 temp_3_2;
    s16 temp_4_3;
    s16 temp_5_3;
    s16 temp_6_3;
    s16 temp_7_2;
    s16 temp_8;
    s32 temp_13;
    s32 temp_14;
    s32 temp_15;
    s32 temp_15_2;
    s32 temp_25;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_7;
    s32 temp_9;
    s32 temp_9_2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_lo_4;
    s32 var_11;
    s32 var_12;
    s32 var_3;
    s32 var_4;
    s32 var_6;
    s32 var_8;
    s64 temp_3_3;
    s64 temp_4_4;
    void *temp_10;
    void *temp_24;
    void *temp_3;

    temp_24 = arg0 + 0x910;
    temp_14 = M2C_FIELD(temp_24, s32 *, 0x3D0);
    temp_13 = M2C_FIELD(temp_24, s32 *, 0x3D4);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_15 = M2C_FIELD(arg0, s32 *, 0x5AC);
    temp_6 = (temp_14 + temp_13) * 2;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x5A0);
    temp_3 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x1D0) + temp_24;
    temp_9 = temp_4 + temp_5;
    temp_10 = temp_3 + 0x150;
    var_12 = M2C_FIELD(temp_24, s32 *, 0x3D8);
    var_11 = M2C_FIELD(temp_24, s32 *, 0x3DC);
    if (temp_15 < temp_6) {
        temp_lo = (s32) (temp_14 * temp_15) / temp_6;
        temp_lo_2 = (s32) (temp_13 * temp_15) / (s32) ((temp_14 + temp_13) * 2);
        temp_7 = M2C_FIELD(arg0, s32 *, 0x5B0);
        temp_5_2 = (var_12 + var_11) * 2;
        if (temp_7 < temp_5_2) {
            temp_lo_3 = (s32) (var_11 * temp_7) / (s32) ((var_12 + var_11) * 2);
            var_12 = (s32) (var_12 * temp_7) / temp_5_2;
            var_11 = temp_lo_3;
        }
        temp_25 = (s32) (temp_7 - ((var_12 + var_11) * 2)) >> 1;
        temp_15_2 = (s32) (temp_15 - ((temp_lo + temp_lo_2) * 2)) >> 1;
        temp_4_2 = (temp_25 * 2) + var_12 + var_11;
        temp_5_3 = ((temp_9 + temp_lo) - temp_lo_2) + (temp_15 >> 1) + M2C_FIELD(arg0, s32 *, 0x4DC);
        temp_7_2 = ((M2C_FIELD(arg0, s32 *, 0x5A4) + temp_5 + var_12) - var_11) + (temp_7 >> 1) + M2C_FIELD(arg0, s32 *, 0x4E0);
        if (temp_4_2 > 0) {
            temp_9_2 = M2C_FIELD(temp_24, s32 *, 0x42C);
            temp_6_2 = M2C_FIELD(temp_24, s32 *, 0x428);
            temp_lo_4 = (s32) (((temp_15_2 * 2) + temp_lo + temp_lo_2) * 0x3E8) / temp_4_2;
            var_8 = M2C_FIELD(temp_24, s32 *, 0x418);
            switch (temp_9_2) {                     /* irregular */
            case 2:
            case 0:
                var_6 = temp_6_2 * 0x10;
                if (var_8 >= temp_lo_4) {
                    var_3 = (temp_15_2 + temp_lo) - var_6;
block_14:
                    var_4 = (s32) (var_3 * 0x3E8) / var_8;
                } else {
block_15:
                    var_4 = (temp_25 + var_12) - var_6;
                    var_3 = (s32) (var_4 * var_8) / 1000;
                }
                break;
            case 1:
                /* fallthrough */
            default:
                var_6 = temp_6_2 * 0x10;
                var_8 = 0xF4240 / var_8;
                if (var_8 >= temp_lo_4) {
                    var_3 = (temp_15_2 + temp_lo) - var_6;
                    goto block_14;
                }
                goto block_15;
            }
            temp_6_3 = temp_7_2 + var_4;
            temp_8 = temp_5_3 + var_3;
            temp_3_2 = temp_5_3 - var_3;
            temp_4_3 = temp_7_2 - var_4;
            if (temp_9_2 != 1) {
                if (temp_9_2 < 2) {
                    if (temp_9_2 == 0) {
                        M2C_FIELD(temp_10, s16 *, 0x30) = temp_3_2;
                        M2C_FIELD(temp_10, s16 *, 0x52) = temp_4_3;
                        M2C_FIELD(temp_10, s16 *, 0x70) = temp_8;
                        M2C_FIELD(temp_10, s16 *, 0x72) = temp_6_3;
                        M2C_FIELD(temp_10, s16 *, 0x10) = temp_3_2;
                        M2C_FIELD(temp_10, s16 *, 0x12) = temp_4_3;
                        M2C_FIELD(temp_10, s16 *, 0x32) = temp_6_3;
                        M2C_FIELD(temp_10, s16 *, 0x50) = temp_8;
                    } else {
                        M2C_FIELD(temp_10, s16 *, 0x70) = temp_3_2;
                        goto block_29;
                    }
                } else if (temp_9_2 == 2) {
                    M2C_FIELD(temp_10, s16 *, 0x50) = temp_3_2;
                    M2C_FIELD(temp_10, s16 *, 0x32) = temp_4_3;
                    M2C_FIELD(temp_10, s16 *, 0x10) = temp_8;
                    M2C_FIELD(temp_10, s16 *, 0x12) = temp_6_3;
                    M2C_FIELD(temp_10, s16 *, 0x70) = temp_3_2;
                    M2C_FIELD(temp_10, s16 *, 0x72) = temp_4_3;
                    M2C_FIELD(temp_10, s16 *, 0x52) = temp_6_3;
                    M2C_FIELD(temp_10, s16 *, 0x30) = temp_8;
                } else {
                    M2C_FIELD(temp_10, s16 *, 0x70) = temp_3_2;
block_29:
                    M2C_FIELD(temp_10, s16 *, 0x12) = temp_4_3;
                    M2C_FIELD(temp_10, s16 *, 0x50) = temp_8;
                    M2C_FIELD(temp_10, s16 *, 0x52) = temp_6_3;
                    M2C_FIELD(temp_10, s16 *, 0x30) = temp_3_2;
                    M2C_FIELD(temp_10, s16 *, 0x32) = temp_4_3;
                    M2C_FIELD(temp_10, s16 *, 0x72) = temp_6_3;
                    M2C_FIELD(temp_10, s16 *, 0x10) = temp_8;
                }
            } else {
                M2C_FIELD(temp_10, s16 *, 0x10) = temp_3_2;
                M2C_FIELD(temp_10, s16 *, 0x72) = temp_4_3;
                M2C_FIELD(temp_10, s16 *, 0x30) = temp_8;
                M2C_FIELD(temp_10, s16 *, 0x32) = temp_6_3;
                M2C_FIELD(temp_10, s16 *, 0x50) = temp_3_2;
                M2C_FIELD(temp_10, s16 *, 0x52) = temp_4_3;
                M2C_FIELD(temp_10, s16 *, 0x12) = temp_6_3;
                M2C_FIELD(temp_10, s16 *, 0x70) = temp_8;
            }
        } else {
            M2C_FIELD(temp_10, s16 *, 0x70) = temp_5_3;
            M2C_FIELD(temp_10, s16 *, 0x72) = temp_7_2;
            M2C_FIELD(temp_10, s16 *, 0x10) = temp_5_3;
            M2C_FIELD(temp_10, s16 *, 0x12) = temp_7_2;
            M2C_FIELD(temp_10, s16 *, 0x30) = temp_5_3;
            M2C_FIELD(temp_10, s16 *, 0x32) = temp_7_2;
            M2C_FIELD(temp_10, s16 *, 0x50) = temp_5_3;
            M2C_FIELD(temp_10, s16 *, 0x52) = temp_7_2;
        }
        temp_3_3 = M2C_FIELD(temp_10, s64 *, 0x20) & ~0x3FFF;
        M2C_FIELD(temp_10, s64 *, 0x20) = temp_3_3;
        M2C_FIELD(temp_3, s64 *, 0x150) = (s64) (M2C_FIELD(temp_3, s64 *, 0x150) & ~0x3FFF & 0xC000FFFF);
        M2C_FIELD(temp_10, s64 *, 0x20) = (s64) ((temp_3_3 & 0xC000FFFF) | ((((1 << M2C_FIELD(temp_24, s32 *, 0x414)) * 0x10) & 0x3FF0) << 0x10));
        M2C_FIELD(temp_10, s64 *, 0x40) = (s64) (((M2C_FIELD(temp_10, s64 *, 0x40) & ~0x3FFF) | (((1 << M2C_FIELD(temp_24, s32 *, 0x410)) * 0x10) & 0x3FF0)) & 0xC000FFFF);
        temp_4_4 = (M2C_FIELD(temp_10, s64 *, 0x60) & ~0x3FFF) | (((1 << M2C_FIELD(temp_24, s32 *, 0x410)) * 0x10) & 0x3FF0);
        M2C_FIELD(temp_10, s64 *, 0x60) = temp_4_4;
        M2C_FIELD(temp_10, s64 *, 0x60) = (s64) ((temp_4_4 & 0xC000FFFF) | ((((1 << M2C_FIELD(temp_24, s32 *, 0x414)) * 0x10) & 0x3FF0) << 0x10));
        return;
    }
    func_0017D588(temp_4, temp_5, temp_6, temp_14, arg0, temp_9, temp_10, var_11);
}
