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
s32 func_001F1508();                          /* extern */
f32 func_001F3570();                          /* extern */
s32 func_001F8648();                          /* extern */
void **func_001FA640();                       /* extern */
s32 func_002421A0();                          /* extern */
s32 func_002421E8();                  /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;

f32 func_0025BD20(void *arg0) {
    f32 sp4;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f1;
    f32 var_f20;
    f32 var_f20_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3_2;
    s32 temp_4;
    s32 var_18;
    s32 var_19;
    void *temp_16;
    void *temp_16_2;
    void *temp_3;

    var_f20 = 0.0f;
    if (arg0 != NULL) {
        sp4 = 0.0f;
        if (D_00551AC8 != NULL) {
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0xA9, m2c_sp);
        }
        var_f20 = sp4;
        if ((var_f20 <= 0.0f) || (var_f20 > 1.0f)) {
            var_f20 = func_001F3570(arg0);
        }
        if ((var_f20 <= 0.0f) || (var_f20 > 1.0f)) {
            var_19 = 0;
            var_18 = 0;
            if (M2C_FIELD(arg0, s32 *, 0x970) != 0) {
                if (func_001F1508(arg0) != 0) {
                    var_19 = 1;
                } else if (func_001F8648(arg0) != 0) {
                    temp_16 = *func_001FA640(arg0);
                    temp_3 = M2C_FIELD(temp_16, void **, 0x4C);
                    if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xB4)(temp_16 + M2C_FIELD(temp_3, s16 *, 0xB0), arg0) == 0) {
                        var_18 = func_002421A0(temp_16) >= 0x3E9;
                    }
                }
            }
            temp_3_2 = M2C_FIELD(arg0, s32 *, 0x978);
            if (((temp_3_2 >> 4) & 1) || (((temp_3_2 >> 4) & 1) && (var_19 == 1)) || (var_18 == 1)) {
                if (var_18 == 0) {
                    temp_2 = M2C_FIELD(D_0055F988, s32 *, 8);
                    temp_4 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                    if (temp_2 >= 0) {
                        var_f1 = (f32) temp_2;
                    } else {
                        var_f1 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
                    }
                    if (temp_4 >= 0) {
                        var_f0_2 = (f32) temp_4;
                    } else {
                        var_f0_2 = 2.0f * (f32) ((temp_4 & 1) | ((u32) temp_4 >> 1));
                    }
                    var_f20_2 = M2C_FIELD(arg0, f32 *, 0xD80);
                    var_f0_3 = (var_f0_2 / var_f1) - M2C_FIELD(arg0, f32 *, 0xD7C);
                } else {
                    temp_16_2 = *func_001FA640(arg0);
                    var_f20_2 = (f32) func_002421A0(temp_16_2);
                    temp_2_2 = func_002421E8(temp_16_2, arg0);
                    if (temp_2_2 >= 0) {
                        var_f0_4 = (f32) temp_2_2;
                    } else {
                        var_f0_4 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_2_2 >> 1));
                    }
                    var_f0_3 = var_f20_2 - var_f0_4;
                }
                if (var_f20_2 < var_f0_3) {
                    var_f0_3 = var_f20_2;
                }
                var_f20 = var_f0_3 / var_f20_2;
                if (var_f20 > 1.0f) {
                    var_f20 = 1.0f;
                }
            }
        }
        var_f0 = 0.0f;
        if (!(var_f20 <= 0.0f)) {
            var_f0 = 0.0f;
            if (!(var_f20 > 1.0f)) {
                goto block_36;
            }
        }
    } else {
block_36:
        var_f0 = var_f20;
    }
    return var_f0;
}
