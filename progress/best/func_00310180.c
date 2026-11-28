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

s32 func_0028DD88(f32);                             /* extern */
M2C_UNK func_0030FF40(s32 *, f32);                  /* extern */
extern void *D_0055F988;

void func_00310180(void *arg0) {
    f32 temp_f1;
    f32 var_f0;
    f32 var_f12;
    f32 var_f20;
    f32 var_f20_2;
    s32 *temp_4;
    s32 temp_2;
    s32 temp_2_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0xC0);
    if (temp_16 != NULL) {
        M2C_FIELD(temp_16, s128 *, 0x50) = (s128) M2C_FIELD(arg0, s128 *, 0x10);
        temp_2 = M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x74);
        if (temp_2 >= 0) {
            var_f20 = (f32) temp_2;
        } else {
            var_f20 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
        }
        temp_f1 = M2C_FIELD(temp_16, f32 *, 0xB8);
        temp_2_2 = M2C_FIELD(arg0, s32 *, 0x94);
        if (temp_2_2 >= 0) {
            var_f12 = (f32) temp_2_2;
        } else {
            var_f12 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_2_2 >> 1));
        }
        var_f0 = 1.0f;
        var_f20_2 = temp_f1 - ((temp_f1 * var_f20) / var_f12);
        if ((var_f20_2 > 1.0f) || (var_f0 = 0.0f, (var_f20_2 < 0.0f))) {
            var_f20_2 = var_f0;
        }
        func_0030FF40(M2C_FIELD(arg0, s32 **, 0xB4), var_f20_2);
        M2C_FIELD(temp_16, s32 *, 0xC4) = (s32) ((func_0028DD88(var_f20_2 * M2C_FIELD(temp_16, f32 *, 0xBC) * 255.0f) << 0x18) | (M2C_FIELD(temp_16, s32 *, 0xC4) & 0xFFFFFF));
    }
    temp_4 = M2C_FIELD(arg0, s32 **, 0xB4);
    *temp_4 -= M2C_FIELD(D_0055F988, s32 *, 0x14);
}
