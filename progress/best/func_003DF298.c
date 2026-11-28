/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

s32 func_004CB030();                                /* extern */

s32 func_003DF298(void *arg0, f32 fparg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_18;
    s32 var_2;
    s32 var_2_2;
    void *temp_16;
    void *temp_2;

    var_18 = 0;
    temp_3 = M2C_FIELD(arg0, s32 *, 4);
    if (!(temp_3 & 1) && (temp_3 & 2)) {
        if (!(temp_3 & 0x10)) {
            goto block_19;
        }
        temp_16 = arg0 + 0x18;
        if (M2C_FIELD(arg0, f32 *, 8) <= (fparg0 - M2C_FIELD(arg0, f32 *, 0))) {
            temp_2 = arg0 + 0x28;
            var_18 = 1;
            sp4 = M2C_FIELD(temp_2, f32 *, 4) - M2C_FIELD(temp_16, f32 *, 4);
            sp8 = M2C_FIELD(temp_2, f32 *, 8) - M2C_FIELD(temp_16, f32 *, 8);
            spC = M2C_FIELD(temp_2, f32 *, 0xC) - M2C_FIELD(temp_16, f32 *, 0xC);
            sp0 = M2C_FIELD(arg0, f32 *, 0x28) - M2C_FIELD(arg0, f32 *, 0x18);
            temp_2_2 = func_004CB030();
            temp_f0 = (f32) (temp_2_2 - (((s32) ((temp_2_2 > -1) ? temp_2_2 : (temp_2_2 + 0xFF)) >> 8) << 8)) * 0.003921569f;
            temp_f1 = sp0 * temp_f0;
            temp_f3 = spC * temp_f0;
            temp_f4 = sp4 * temp_f0;
            temp_f5 = sp8 * temp_f0;
            sp0 = temp_f1;
            spC = temp_f3;
            sp4 = temp_f4;
            sp8 = temp_f5;
            sp10 = M2C_FIELD(arg0, f32 *, 0x18) + temp_f1;
            sp1C = M2C_FIELD(temp_16, f32 *, 0xC) + temp_f3;
            sp14 = M2C_FIELD(temp_16, f32 *, 4) + temp_f4;
            sp18 = M2C_FIELD(temp_16, f32 *, 8) + temp_f5;
            M2C_ERROR(/* unknown instruction: ldl $v0, 0x17($sp) */);
            M2C_ERROR(/* unknown instruction: ldr $v0, 0x10($sp) */);
            M2C_ERROR(/* unknown instruction: ldl $v1, 0x1f($sp) */);
            M2C_ERROR(/* unknown instruction: ldr $v1, 0x18($sp) */);
            M2C_ERROR(/* unknown instruction: sdl $v0, 0x3f($s1) */);
            M2C_ERROR(/* unknown instruction: sdr $v0, 0x38($s1) */);
            M2C_ERROR(/* unknown instruction: sdl $v1, 0x47($s1) */);
            M2C_ERROR(/* unknown instruction: sdr $v1, 0x40($s1) */);
            M2C_FIELD(arg0, f32 *, 0) = fparg0;
        }
        goto block_13;
    }
    if (!(temp_3 & 0x10)) {
        goto block_19;
    }
    if (M2C_FIELD(arg0, f32 *, 8) <= (fparg0 - M2C_FIELD(arg0, f32 *, 0))) {
        temp_2_3 = func_004CB030();
        if ((temp_2_3 - (((s32) ((temp_2_3 > -1) ? temp_2_3 : (temp_2_3 + 0xFF)) >> 8) << 8)) >= 0x81) {
            var_18 = 1;
            M2C_FIELD(arg0, f32 *, 0) = fparg0;
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) ^ 8);
        }
    }
block_13:
    temp_4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_4 & 0x10) {
        if (M2C_FIELD(arg0, f32 *, 0x10) <= (fparg0 - M2C_FIELD(arg0, f32 *, 0xC))) {
            temp_4_2 = temp_4 & 0xFFFFFFEF;
            M2C_FIELD(arg0, s32 *, 4) = temp_4_2;
            if (temp_4 & 4) {
                var_2_2 = temp_4_2 & 0xFFFFFFF7;
            } else {
                var_2_2 = temp_4_2 | 8;
            }
            M2C_FIELD(arg0, s32 *, 4) = var_2_2;
            M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
            var_18 = 1;
        }
        goto block_21;
    }
block_19:
    var_2 = var_18;
    if (M2C_FIELD(arg0, f32 *, 0x14) <= (fparg0 - M2C_FIELD(arg0, f32 *, 0xC))) {
        var_18 = 1;
        M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10);
block_21:
        var_2 = var_18;
    }
    return var_2;
}
