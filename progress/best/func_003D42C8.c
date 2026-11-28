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

extern void *D_0055F98C;

s32 func_003D42C8(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp10;
    f32 sp14;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    s32 var_2;
    void *temp_5;

    temp_5 = arg0 + 0x18;
    temp_f3 = M2C_FIELD(D_0055F98C, f32 *, 0xB0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x30) * temp_f3;
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x34) * temp_f3;
    sp0 = temp_f0;
    sp4 = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) + temp_f0);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) (M2C_FIELD(temp_5, f32 *, 4) + temp_f1);
    if (M2C_FIELD(arg0, f32 *, 0x18) > 10.0f) {
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0x28);
    }
    if (M2C_FIELD(arg0, f32 *, 0x1C) > 10.0f) {
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 0x2C);
    }
    var_2 = M2C_FIELD(arg0, u8 *, 0x44) & 1;
    if (var_2 == 1) {
        sp14 = 1.0f;
        sp10 = 1.0f;
        sp0 = M2C_FIELD(arg0, f32 *, 0x18) + 1.0f;
        sp4 = M2C_FIELD(temp_5, f32 *, 4) + 1.0f;
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x27($a0) */);
        var_2 = M2C_ERROR(/* unknown instruction: sdr $v0, 0x20($a0) */);
    }
    return var_2;
}
