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

void *func_003E92B0(s32);                           /* extern */
extern s32 D_0055F930;

s32 func_003BAFC8(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    f32 sp0;
    f32 sp4;
    f32 sp10;
    f32 sp14;
    f32 sp20;
    f32 sp24;
    f32 sp30;
    f32 sp34;
    f32 sp40;
    f32 sp44;
    f32 sp50;
    f32 sp54;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f6;
    f32 var_f0;
    f32 var_f1;
    void *temp_4;

    temp_4 = func_003E92B0(D_0055F930);
    if (arg3 >= 0) {
        var_f1 = (f32) arg3;
    } else {
        var_f1 = 2.0f * (f32) ((arg3 & 1) | ((u32) arg3 >> 1));
    }
    if (arg4 >= 0) {
        var_f0 = (f32) arg4;
    } else {
        var_f0 = 2.0f * (f32) ((arg4 & 1) | ((u32) arg4 >> 1));
    }
    sp10 = var_f1;
    sp14 = var_f0;
    temp_f1 = (f32) M2C_FIELD(temp_4, s32 *, 8);
    temp_f2 = (f32) M2C_FIELD(temp_4, s32 *, 0xC);
    sp20 = temp_f1;
    temp_f0 = M2C_FIELD(arg1, f32 *, 0) * temp_f1;
    sp24 = temp_f2;
    temp_f3 = M2C_FIELD(arg1, f32 *, 4) * temp_f2;
    temp_f1_2 = (f32) M2C_FIELD(temp_4, s32 *, 4);
    temp_f2_2 = (f32) M2C_FIELD(temp_4, s32 *, 0);
    sp50 = temp_f0;
    sp34 = temp_f1_2;
    sp30 = temp_f2_2;
    sp54 = temp_f3;
    sp44 = temp_f1_2 + temp_f3;
    sp40 = temp_f2_2 + temp_f0;
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x47($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x40($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($sp) */);
    temp_f4 = M2C_FIELD(arg2, f32 *, 0) * sp10;
    temp_f6 = M2C_FIELD(arg2, f32 *, 4) * sp14;
    sp40 = temp_f4;
    sp44 = temp_f6;
    sp0 += temp_f4;
    sp4 += temp_f6;
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($s4) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($s4) */);
    return arg0;
}
