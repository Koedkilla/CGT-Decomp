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

s32 func_003DF130(void *arg0, f32 fparg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f3;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    if (temp_3 != NULL) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x24) - fparg0;
        M2C_FIELD(arg0, f32 *, 0x24) = temp_f0;
        if (temp_f0 <= 0.0f) {
            M2C_ERROR(/* unknown instruction: ldl $v0, 0xb($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $v0, 0x4($a0) */);
            M2C_ERROR(/* unknown instruction: ldl $a1, 0x13($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a1, 0xc($a0) */);
            M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $v0, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a1, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a1, 0x8($v1) */);
            M2C_FIELD(arg0, void **, 0) = NULL;
        } else {
            temp_2 = arg0 + 0x14;
            temp_f3 = M2C_FIELD(arg0, f32 *, 0x14) * fparg0;
            temp_f0_2 = M2C_FIELD(temp_2, f32 *, 8) * fparg0;
            sp0 = temp_f3;
            spC = M2C_FIELD(temp_2, f32 *, 0xC) * fparg0;
            sp4 = M2C_FIELD(temp_2, f32 *, 4) * fparg0;
            sp8 = temp_f0_2;
            M2C_FIELD(temp_3, f32 *, 0) = (f32) (M2C_FIELD(temp_3, f32 *, 0) + temp_f3);
            M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) + sp4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(temp_3, f32 *, 8) + temp_f0_2);
            M2C_FIELD(temp_3, f32 *, 0xC) = (f32) (M2C_FIELD(temp_3, f32 *, 0xC) + spC);
        }
        return 0;
    }
    return 1;
}
