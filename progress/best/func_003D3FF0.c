/* machine draft (m2c), tried by autopilot */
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

extern void *D_0055F930;

s32 func_003D3FF0(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    f32 sp0;
    f32 sp4;
    f32 sp10;
    f32 sp14;
    f32 sp20;
    f32 sp24;
    f32 sp30;
    f32 sp34;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_2;
    u16 temp_2_2;
    u16 temp_2_3;
    void *temp_2_4;
    void *temp_4;
    void *temp_6;
    void *temp_9;

    if (!(M2C_FIELD(arg0, u8 *, 0x44) & 1)) {
        temp_4 = M2C_FIELD(arg0, void **, 0x38);
        if (temp_4 != NULL) {
            temp_2_2 = M2C_FIELD(temp_4, u16 *, 0x6C);
            if ((s32) temp_2_2 >= 0) {
                var_f1 = (f32) temp_2_2;
            } else {
                var_f1 = 2.0f * (f32) ((temp_2_2 & 1) | (temp_2_2 >> 1));
            }
            temp_2_3 = M2C_FIELD(temp_4, u16 *, 0x6E);
            temp_f2 = var_f1 * M2C_FIELD(arg0, f32 *, 0x3C);
            if ((s32) temp_2_3 >= 0) {
                var_f1_2 = (f32) temp_2_3;
            } else {
                var_f1_2 = 2.0f * (f32) ((temp_2_3 & 1) | (temp_2_3 >> 1));
            }
            temp_f1 = var_f1_2 * M2C_FIELD(arg0, f32 *, 0x40);
            if (!(((u32) M2C_FIELD(arg0, u8 *, 0x44) >> 1) & 1)) {
                M2C_FIELD(arg0, f32 *, 0x20) = (f32) (fparg2 / temp_f2);
                M2C_FIELD(arg0, f32 *, 0x24) = (f32) (fparg3 / temp_f1);
            } else {
                M2C_FIELD(arg0, f32 *, 0x20) = (f32) (640.0f / temp_f2);
                M2C_FIELD(arg0, f32 *, 0x24) = (f32) ((f32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0) / temp_f1);
            }
            temp_2_4 = arg0 + 0x20;
            M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + M2C_FIELD(arg0, f32 *, 0x18));
            M2C_FIELD(temp_2_4, f32 *, 4) = (f32) (M2C_FIELD(temp_2_4, f32 *, 4) + M2C_FIELD(arg0, f32 *, 0x1C));
        }
    }
    temp_2 = ((u32) M2C_FIELD(arg0, u8 *, 0x44) >> 1) & 1;
    if (temp_2 == 1) {
        temp_f4 = fparg0 / 640.0f;
        temp_f5 = (fparg0 + fparg2) / 640.0f;
        temp_6 = arg0 + 0x18;
        temp_f3 = M2C_FIELD(arg0, f32 *, 0x20) - M2C_FIELD(arg0, f32 *, 0x18);
        temp_9 = arg0 + 0x20;
        sp0 = temp_f4;
        temp_f1_2 = fparg1 / (f32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0);
        sp4 = temp_f1_2;
        sp10 = temp_f3 * temp_f4;
        temp_f0 = M2C_FIELD(temp_9, f32 *, 4) - M2C_FIELD(temp_6, f32 *, 4);
        sp20 = temp_f3;
        sp24 = temp_f0;
        sp14 = temp_f0 * temp_f1_2;
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x17($sp) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, 0x10($sp) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($t0) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, ($t0) */);
        M2C_FIELD(arg1, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0) + M2C_FIELD(arg0, f32 *, 0x18));
        sp0 = temp_f5;
        M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(arg1, f32 *, 4) + M2C_FIELD(temp_6, f32 *, 4));
        temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x20) - M2C_FIELD(arg0, f32 *, 0x18);
        temp_f6 = (fparg1 + fparg3) / (f32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200);
        sp4 = temp_f6;
        sp10 = temp_f2_2 * temp_f5;
        temp_f0_2 = M2C_FIELD(temp_9, f32 *, 4) - M2C_FIELD(temp_6, f32 *, 4);
        sp30 = temp_f2_2;
        sp34 = temp_f0_2;
        sp14 = temp_f0_2 * temp_f6;
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x17($sp) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, 0x10($sp) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($t1) */);
        M2C_FIELD(arg2, f32 *, 0) = (f32) (M2C_FIELD(arg2, f32 *, 0) + M2C_FIELD(arg0, f32 *, 0x18));
        M2C_FIELD(arg2, f32 *, 4) = (f32) (M2C_FIELD(arg2, f32 *, 4) + M2C_FIELD(temp_6, f32 *, 4));
        return M2C_ERROR(/* unknown instruction: sdr $v0, ($t1) */);
    }
    M2C_ERROR(/* unknown instruction: ldl $a3, 0x1f($a7) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, 0x18($a7) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x7($t0) */);
    M2C_ERROR(/* unknown instruction: sdr $a3, ($t0) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0x27($a7) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0x20($a7) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x7($t1) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, ($t1) */);
    return temp_2;
}
