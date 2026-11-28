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

void func_00528ED0(s32 arg0, s64 arg1, s32 arg2, s32 arg3, f32 *arg4) {
    f32 *var_10;
    f32 *var_4_3;
    f32 *var_8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    s32 temp_13;
    s32 temp_6;
    s32 temp_7;
    s32 var_10_2;
    s32 var_10_3;
    s32 var_11;
    s32 var_11_2;
    s64 temp_14;
    s64 temp_2;
    s64 var_4;
    s64 var_4_2;
    s64 var_9;
    void *temp_2_2;
    void *temp_4;

    var_8 = arg4;
    temp_14 = arg0 + 0xA;
    temp_7 = arg3 - 0x28;
    temp_13 = arg1 < temp_14;
    temp_6 = arg2 - 4;
    var_11 = 1;
    var_10 = temp_7 + 0x28;
    do {
        *var_10 = 0.0f;
        var_4 = temp_14;
        if (temp_13 == 0) {
            do {
                temp_f1 = M2C_FIELD((temp_6 + (((s64) (var_4 << 0x20) >> 0x20) * 4)), f32 *, -4);
                temp_f2 = *(s32 *)((((s64) ((var_4 - var_11) << 0x20) >> 0x20) * 4) + temp_6);
                var_4 += 1;
                *var_10 += temp_f1 * temp_f2;
            } while (arg1 >= var_4);
        }
        var_11 += 1;
        var_10 += 4;
    } while (var_11 < 0xB);
    M2C_FIELD(var_8, f32 *, 0x24) = 0.0f;
    var_4_2 = temp_14;
    if (temp_13 == 0) {
        do {
            temp_2 = (s64) (var_4_2 << 0x20) >> 0x20;
            var_4_2 += 1;
            temp_2_2 = (temp_2 * 4) + temp_6;
            M2C_FIELD(var_8, f32 *, 0x24) = (f32) (M2C_FIELD(var_8, f32 *, 0x24) + (M2C_FIELD(temp_2_2, f32 *, 0) * M2C_FIELD(temp_2_2, f32 *, -0x28)));
        } while (arg1 >= var_4_2);
    }
    var_11_2 = 2;
    var_10_2 = 2;
    do {
        if (var_11_2 >= 2) {
            var_9 = var_11_2 + 0x14;
            do {
                temp_4 = temp_7 + (((s64) (var_9 << 0x20) >> 0x20) * 4);
                temp_f3 = M2C_FIELD(((((s64) ((arg1 - var_11_2) << 0x20) >> 0x20) * 4) + temp_6), f32 *, 4) * M2C_FIELD(((((s64) ((arg1 - var_10_2) << 0x20) >> 0x20) * 4) + temp_6), f32 *, 4);
                temp_f0 = M2C_FIELD(temp_4, f32 *, -0x30);
                temp_f2_2 = *(s32 *)((((s64) ((temp_14 - var_10_2) << 0x20) >> 0x20) * 4) + temp_6);
                var_10_2 += 1;
                var_9 += 0xA;
                M2C_FIELD(temp_4, f32 *, -4) = (f32) ((temp_f0 - temp_f3) + (*(s32 *)((((s64) ((temp_14 - var_11_2) << 0x20) >> 0x20) * 4) + temp_6) * temp_f2_2));
            } while (var_11_2 >= var_10_2);
        }
        var_11_2 += 1;
        var_10_2 = 2;
    } while (var_11_2 < 0xB);
    var_4_3 = temp_7 + 0x2C;
    var_10_3 = 1;
    do {
        temp_f1_2 = M2C_FIELD(((((s64) ((temp_14 - var_10_3) << 0x20) >> 0x20) * 4) + temp_6), f32 *, -4);
        temp_f3_2 = *(s32 *)((((s64) ((arg1 - var_10_3) << 0x20) >> 0x20) * 4) + temp_6);
        var_10_3 += 1;
        temp_f0_2 = *var_4_3;
        var_4_3 += 4;
        *var_8 = (temp_f0_2 - (*(s32 *)((((s64) (temp_14 << 0x20) >> 0x20) * 4) + temp_6) * temp_f1_2)) + (*(s32 *)((((s64) (arg1 << 0x20) >> 0x20) * 4) + temp_6) * temp_f3_2);
        var_8 += 4;
    } while (var_10_3 < 0xA);
}
