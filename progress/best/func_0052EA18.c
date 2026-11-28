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

s32 func_0028D360();                        /* extern */
s32 func_0028D3C8();                        /* extern */
f32 func_0028DB60();                             /* extern */
s32 func_0028DE50();                 /* extern */

f32 func_0052EA18(f32 *arg0, f32 *arg1, s32 *arg2, s32 arg3) {
    f32 *temp_2;
    f32 *temp_2_3;
    f32 *var_2;
    f32 *var_3;
    f32 *var_5;
    f32 *var_5_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f20;
    f32 var_f0;
    f32 var_f12;
    f32 var_f20;
    s32 *var_6;
    s32 temp_16;
    s32 temp_2_2;
    s32 temp_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_4_3;

    var_6 = arg2;
    var_f0 = 0.0f;
    var_17 = 0;
    var_f12 = *arg1;
    if (var_f12 == 0.0f) {
        if (arg3 > 0) {
            var_17_2 = arg3;
            do {
                var_17_2 -= 1;
                *var_6 = 0;
                var_6 += 4;
            } while (var_17_2 != 0);
            var_f0 = 0.0f;
        }
    } else {
loop_15:
        temp_3 = var_17 * 4;
        if (var_17 < arg3) {
            temp_2 = temp_3 + arg1;
            var_f20 = -M2C_FIELD(temp_2, f32 *, 4);
            if (var_17 > 0) {
                var_5 = temp_2;
                var_2 = arg0;
                var_4 = var_17;
                do {
                    temp_f0 = *var_2;
                    var_2 += 4;
                    temp_f1 = *var_5;
                    var_5 -= 4;
                    var_4 -= 1;
                    var_f20 -= temp_f0 * temp_f1;
                } while (var_4 != 0);
            }
            temp_f20 = var_f20 / var_f12;
            var_5_2 = temp_3 + arg0;
            temp_2_2 = (s32) (var_17 + ((u32) var_17 >> 0x1F)) >> 1;
            var_4_2 = 0;
            *(temp_3 + var_6) = temp_f20;
            *var_5_2 = temp_f20;
            if (temp_2_2 > 0) {
                var_3 = var_5_2 - 4;
                var_5_2 = arg0;
                var_4_3 = temp_2_2;
                do {
                    var_4_3 -= 1;
                    temp_f0_2 = *var_5_2;
                    *var_5_2 = temp_f0_2 + (temp_f20 * *var_3);
                    var_5_2 += 4;
                    *var_3 += temp_f20 * temp_f0_2;
                    var_3 -= 4;
                } while (var_4_3 != 0);
                var_4_2 = temp_2_2;
            }
            if (var_17 & 1) {
                temp_2_3 = (var_4_2 * 4) + arg0;
                temp_f0_3 = *temp_2_3;
                *temp_2_3 = temp_f0_3 + (temp_f0_3 * temp_f20);
            }
            var_17 += 1;
            temp_16 = func_0028DE50(var_4_2, var_5_2, var_f12);
            var_f12 = func_0028DB60(func_0028D3C8(temp_16, func_0028D360(0xFFC0 << 0x2E, func_0028DE50(M2C_BITWISE(s32, (temp_f20 * temp_f20))))));
            goto loop_15;
        }
        var_f0 = var_f12;
    }
    return var_f0;
}
