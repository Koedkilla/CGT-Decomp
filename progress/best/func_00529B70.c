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

void func_00529B70(s32 arg0, s32 arg1, s64 *arg2, s32 arg3, s64 arg4, s32 arg5, s32 arg6, void *arg7) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 var_f4;
    f32 var_f5;
    s32 var_16;
    s32 var_2;
    s64 temp_2_2;
    s64 temp_3;
    s64 temp_4;
    s64 var_10;
    void *temp_24;
    void *temp_2;

    var_16 = arg0;
    var_f5 = M2C_FIELD(arg7, f32 *, 0x2250);
    temp_24 = arg7 + 0x225C;
    var_f4 = M2C_FIELD(arg7, f32 *, 0x2254);
    if (var_16 != 0) {
        var_16 -= ((s64) (arg4 << 0x20) >> 0x20) * 4;
    }
    var_2 = arg5 - arg6;
    if (M2C_FIELD(arg7, s64 *, 0x22B8) != 0) {
        M2C_FIELD(arg7, s64 *, 0x22B0) = (s64) (M2C_FIELD(arg7, s64 *, 0x22B0) - arg6);
        var_2 = arg5 - arg6;
    }
    var_10 = var_2 + 1;
    if (arg5 >= var_10) {
        do {
            temp_2 = (((s64) (var_10 << 0x20) >> 0x20) * 4) + var_16;
            temp_f0 = M2C_FIELD(temp_2, f32 *, -4);
            var_f4 = ((temp_f0 * temp_f0) + (var_f4 * 63.0f)) * 0.015625f;
            var_f5 = ((M2C_FIELD(temp_2, f32 *, 0) * temp_f0) + (var_f5 * 63.0f)) * 0.015625f;
            if (var_f4 != 0.0f) {
                if ((var_f4 < var_f5) || (var_f5 < -var_f4)) {
                    if (var_f5 < 0.0f) {
                        M2C_FIELD(arg7, f32 *, 0x2258) = -1.0f;
                    } else {
                        M2C_FIELD(arg7, f32 *, 0x2258) = 1.0f;
                    }
                } else {
                    M2C_FIELD(arg7, f32 *, 0x2258) = (f32) (var_f5 / var_f4);
                }
            }
            temp_f1 = (M2C_FIELD(arg7, f32 *, 0x229C) - M2C_FIELD((temp_24 + (M2C_FIELD(arg7, s32 *, 0x22A8) * 4)), f32 *, -4)) + M2C_FIELD(arg7, f32 *, 0x2258);
            M2C_FIELD(arg7, f32 *, 0x229C) = temp_f1;
            M2C_FIELD((temp_24 + (M2C_FIELD(arg7, s32 *, 0x22A8) * 4)), f32 *, -4) = temp_f1;
            M2C_FIELD((temp_24 + (M2C_FIELD(arg7, s32 *, 0x22A0) * 4)), f32 *, -4) = (f32) M2C_FIELD(arg7, f32 *, 0x2258);
            temp_4 = (s64) M2C_FIELD(arg7, s32 *, 0x22A0);
            M2C_FIELD(arg7, s32 *, 0x22A0) = (s64) ((temp_4 - (((s64) ((temp_4 < 0) ? (temp_4 + 0xF) : temp_4) >> 4) * 0x10)) + 1);
            temp_3 = (s64) M2C_FIELD(arg7, s32 *, 0x22A8);
            M2C_FIELD(arg7, s32 *, 0x22A8) = (s64) ((temp_3 - (((s64) ((temp_3 < 0) ? (temp_3 + 0xF) : temp_3) >> 4) * 0x10)) + 1);
            temp_f0_2 = M2C_FIELD(arg7, f32 *, 0x229C) - M2C_FIELD((temp_24 + (M2C_FIELD(arg7, s32 *, 0x22A0) * 4)), f32 *, -4);
            temp_2_2 = M2C_FIELD(arg7, s64 *, 0x22B8);
            if ((temp_f0_2 > 1.6999999f) || (temp_f0_2 < -1.6999999f)) {
                if (temp_2_2 != 0) {
                    M2C_FIELD(arg7, s64 *, 0x22B0) = var_10;
                } else {
                    if (arg3 >= *arg2) {
                        *(s32 *)(((s32) *arg2 * 8) + ((arg1 != 0) ? (arg1 - 8) : 0)) = var_10 - 9;
                        *arg2 += 1;
                    }
                    M2C_FIELD(arg7, s64 *, 0x22B8) = 1;
                    M2C_FIELD(arg7, s64 *, 0x22B0) = var_10;
                }
            } else if ((temp_2_2 != 0) && ((var_10 - M2C_FIELD(arg7, s64 *, 0x22B0)) >= 0xA)) {
                M2C_FIELD(arg7, s64 *, 0x22B8) = 0;
            }
            var_10 += 1;
        } while (arg5 >= var_10);
    }
    M2C_FIELD(arg7, f32 *, 0x2254) = var_f4;
    M2C_FIELD(arg7, f32 *, 0x2250) = var_f5;
}
