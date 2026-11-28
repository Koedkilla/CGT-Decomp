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
u32 func_0028DD88();                   /* extern */
M2C_UNK func_003ED8D8();           /* extern */
M2C_UNK func_003EF380(); /* extern */
M2C_UNK func_003EF8E8();                         /* extern */
M2C_UNK func_003F2908();               /* extern */
extern void *D_0055F930;

void func_003E6698(void *arg0, u32 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2) {
    M2C_UNK sp4;
    f32 sp8;
    f32 spC;
    f32 temp_f20;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    s32 temp_2;
    s32 temp_2_5;
    s32 temp_4;
    s32 temp_6;
    u32 temp_17;
    u32 temp_18;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_4_2;
    u32 temp_5;
    u32 var_17;

    var_17 = arg1;
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x2F0);
    M2C_FIELD(arg0, f32 *, 0x2E8) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x2EC) = fparg1;
    if (temp_f20 != 1.0f) {
        temp_2 = var_17 & 0xFF;
        if (temp_2 >= 0) {
            var_f0 = (f32) temp_2;
        } else {
            var_f0 = 2.0f * (f32) ((var_17 & 1) | ((u32) temp_2 >> 1));
        }
        temp_2_2 = func_0028DD88(temp_f20 * var_f0);
        temp_5 = var_17 >> 8;
        temp_4 = temp_5 & 0xFF;
        temp_18 = (temp_2_2 >= 0x100U) ? 0xFFU : temp_2_2;
        if (temp_4 >= 0) {
            var_f0_2 = (f32) temp_4;
        } else {
            var_f0_2 = 2.0f * (f32) ((temp_5 & 1) | ((u32) temp_4 >> 1));
        }
        temp_2_3 = func_0028DD88(M2C_BITWISE(f32, temp_4), temp_5, temp_f20 * var_f0_2);
        temp_4_2 = var_17 >> 0x10;
        temp_6 = temp_4_2 & 0xFF;
        temp_17 = (temp_2_3 >= 0x100U) ? 0xFFU : temp_2_3;
        if (temp_6 >= 0) {
            var_f0_3 = (f32) temp_6;
        } else {
            var_f0_3 = 2.0f * (f32) ((temp_4_2 & 1) | ((u32) temp_6 >> 1));
        }
        temp_2_4 = func_0028DD88(M2C_BITWISE(f32, temp_4_2), M2C_BITWISE(u32, (temp_f20 * var_f0_3)));
        var_17 = temp_18 | (temp_17 << 8) | (((temp_2_4 < 0x100U) ? temp_2_4 : 0xFFU) << 0x10) | 0x80000000;
    }
    temp_2_5 = (0xFFFFFF & var_17) | (((var_17 >> 0x18) * 0x808081) & 0xFF000000);
    if (M2C_FIELD(arg0, s32 *, 0x1D8) != temp_2_5) {
        M2C_FIELD(arg0, s32 *, 0x1D8) = temp_2_5;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0x12, temp_2_5);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1E0) != M2C_BITWISE(s32, fparg0)) {
        M2C_FIELD(arg0, s32 *, 0x1E0) = M2C_BITWISE(s32, fparg0);
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0x14, M2C_BITWISE(s32, fparg0));
    }
    if (M2C_FIELD(arg0, s32 *, 0x1E4) != M2C_BITWISE(s32, fparg1)) {
        M2C_FIELD(arg0, s32 *, 0x1E4) = M2C_BITWISE(s32, fparg1);
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0x15, M2C_BITWISE(s32, fparg1));
    }
    if (M2C_FIELD(arg0, s32 *, 0x1E8) != M2C_BITWISE(s32, fparg2)) {
        M2C_FIELD(arg0, s32 *, 0x1E8) = M2C_BITWISE(s32, fparg2);
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0x16, M2C_BITWISE(s32, fparg2));
    }
    temp_f2 = fparg0 / fparg1;
    M2C_FIELD(arg0, f32 *, 0x2E0) = temp_f2;
    M2C_FIELD(arg0, f32 *, 0x2E4) = (f32) (1.0f / (1.0f - temp_f2));
    if (arg2 == 1) {
        func_003EF8E8(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_003EF380(m2c_sp, &sp4, &sp8, &spC);
    func_003F2908(M2C_FIELD(D_0055F930, s32 *, 0x14), sp8, spC);
}
