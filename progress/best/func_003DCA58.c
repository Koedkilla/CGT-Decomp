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

s32 func_003DCA58(void *arg0, void *arg1, void *arg2) {
    f32 sp0;
    f32 sp4;
    f32 sp10;
    f32 sp14;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;

    temp_f4 = M2C_ERROR(/* unknown instruction: max.s $f4, $f1, $f0 */);
    M2C_FIELD(arg2, f32 *, 0) = temp_f4;
    temp_f2 = M2C_ERROR(/* unknown instruction: min.s $f2, $f1, $f0 */);
    M2C_FIELD(arg2, f32 *, 8) = temp_f2;
    if ((temp_f2 < temp_f4) || (temp_f3 = M2C_ERROR(/* unknown instruction: max.s $f3, $f1, $f0 */), M2C_FIELD(arg2, f32 *, 4) = temp_f3, temp_f0 = M2C_ERROR(/* unknown instruction: min.s $f0, $f0, $f1 */), M2C_FIELD(arg2, f32 *, 0xC) = temp_f0, (temp_f0 < temp_f3))) {
        return 0;
    }
    temp_f2_2 = temp_f2 - temp_f4;
    temp_f0_2 = M2C_FIELD(arg2, f32 *, 0xC) - temp_f3;
    sp10 = temp_f2_2;
    sp14 = temp_f0_2;
    sp0 = temp_f2_2 / 2.0f;
    sp4 = temp_f0_2 / 2.0f;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x17($a2) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x10($a2) */);
    sp4 = M2C_FIELD(arg2, f32 *, 0x14) + M2C_FIELD(arg2, f32 *, 4);
    sp0 = M2C_FIELD(arg2, f32 *, 0x10) + M2C_FIELD(arg2, f32 *, 0);
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x1f($a2) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x18($a2) */);
    if (M2C_FIELD(arg2, f32 *, 0x10) < 1.0f) {
        M2C_FIELD(arg2, f32 *, 0x10) = 1.0f;
    }
    if (M2C_FIELD(arg2, f32 *, 0x14) < 1.0f) {
        M2C_FIELD(arg2, f32 *, 0x14) = 1.0f;
    }
    return 1;
}
