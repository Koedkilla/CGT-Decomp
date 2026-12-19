/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_003D2370(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s32 sp0;
    s32 sp4;
    f32 sp8;
    f32 spC;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f14;
    f32 temp_f15;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f0;
    f32 var_f15;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f3;
    f32 var_f3_2;
    f32 var_f4;
    f32 var_f5;
    f32 var_f6;
    s32 temp_5;
    s32 temp_8;
    s32 temp_9;
    s8 temp_2;
    u32 temp_2_2;

    temp_8 = M2C_FIELD(arg0, s32 *, 0x90) - M2C_FIELD(arg0, s32 *, 0x88);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x8C) - M2C_FIELD(arg0, s32 *, 0x84);
    temp_9 = M2C_FIELD(arg0, s32 *, 0x94);
    sp0 = 0;
    temp_f3 = (f32) (temp_8 + M2C_FIELD(arg0, s16 *, 0x7A));
    sp8 = 0.0f;
    temp_f4 = (f32) (temp_5 + M2C_FIELD(arg0, s16 *, 0x78));
    sp4 = 0;
    spC = 0.0f;
    if (temp_9 == 4) {
        sp8 = M2C_ERROR(/* Read from unset register $f2 */);
        sp4 = 0x3F000000;
        spC = (fparg1 - (f32) temp_8) * 0.5f;
    } else if (temp_9 == 5) {
        spC = M2C_ERROR(/* Read from unset register $f2 */);
        sp0 = 0x3F000000;
        sp8 = (fparg0 - (f32) temp_5) * 0.5f;
    } else {
        sp8 = M2C_ERROR(/* Read from unset register $f0 */);
        spC = M2C_ERROR(/* Read from unset register $f0 */);
    }
    temp_2 = M2C_FIELD(arg0, s8 *, 0x7C);
    temp_f0 = (f32) temp_2;
    var_f15 = temp_f0 * fparg3;
    var_f1 = temp_f0 * fparg2;
    if (temp_2 == -1) {
        var_f15 = 0.0f;
        var_f1 = 0.0f;
    }
    temp_f2 = (f32) sp0;
    var_f5 = 0.0f;
    temp_f14 = M2C_FIELD(arg0, f32 *, 0xA0) + var_f1;
    var_f6 = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
    temp_f15 = M2C_FIELD(arg0, f32 *, 0xA4) + var_f15;
    if ((temp_f14 <= temp_f2) || ((f32) sp8 <= (temp_f14 + temp_f4))) {
        var_f6 = temp_f2 - temp_f14;
        M2C_FIELD(arg0, f32 *, 0xC0) = var_f6;
        if (temp_f4 < var_f6) {
            var_f6 = temp_f4;
        }
        temp_f0_2 = -temp_f4;
        if (var_f6 < temp_f0_2) {
            var_f6 = temp_f0_2;
        }
    }
    temp_f2_2 = (f32) sp4;
    if ((temp_f15 <= temp_f2_2) || ((f32) spC <= (temp_f15 + temp_f3))) {
        var_f5 = temp_f2_2 - temp_f15;
        M2C_FIELD(arg0, f32 *, 0xC4) = var_f5;
        if (temp_f3 < var_f5) {
            var_f5 = temp_f3;
        }
        temp_f0_3 = -temp_f3;
        if (var_f5 < temp_f0_3) {
            var_f5 = temp_f0_3;
        }
    }
    temp_2_2 = M2C_FIELD(arg0, u32 *, 0x80);
    if (!((temp_2_2 >> 0x11) & 1)) {
        var_f0 = M2C_FIELD(arg0, f32 *, 0xA0) + var_f6;
        var_f1_2 = M2C_FIELD(arg0, f32 *, 0xA4) + var_f5;
        M2C_FIELD(arg0, u32 *, 0x80) = (u32) (temp_2_2 & 0xFFFEFFFF);
        goto block_36;
    }
    if ((var_f6 > -1.0f) && (var_f6 < 1.0f) && (var_f5 > -1.0f) && (var_f5 < 1.0f)) {
        M2C_FIELD(arg0, u32 *, 0x80) = (u32) (temp_2_2 & 0xFFFEFFFF);
        return;
    }
    temp_f0_4 = M2C_FIELD(arg0, f32 *, 0x98);
    var_f3 = temp_f3 / temp_f0_4;
    var_f1_3 = temp_f4 / temp_f0_4;
    M2C_FIELD(arg0, u32 *, 0x80) = (u32) ((temp_2_2 & 0xFFFEFFFF) | 0x10000);
    if ((f32) sp0 < temp_f14) {
        var_f1_3 = -var_f1_3;
    }
    if ((f32) sp4 < temp_f15) {
        var_f3 = -var_f3;
    }
    temp_f0_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB0), f32 *, 0xB0);
    var_f4 = temp_f0_5 * var_f1_3;
    var_f3_2 = temp_f0_5 * var_f3;
    if (fabsf(var_f6) < fabsf(var_f4)) {
        var_f4 = var_f6;
    }
    if (fabsf(var_f5) < fabsf(var_f3_2)) {
        var_f3_2 = var_f5;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xA0) + var_f4;
    var_f1_2 = M2C_FIELD(arg0, f32 *, 0xA4) + var_f3_2;
block_36:
    M2C_FIELD(arg0, f32 *, 0xA0) = var_f0;
    M2C_FIELD(arg0, f32 *, 0xA4) = var_f1_2;
}
