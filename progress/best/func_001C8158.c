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

s32 func_001C8158(s32 arg0, void *arg1, void *arg2, void *arg3) {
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
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;

    temp_f6 = (f32) M2C_FIELD(arg1, s32 *, 8);
    temp_f9 = (f32) M2C_FIELD(arg1, s32 *, 0xC);
    temp_f8 = (f32) M2C_FIELD(arg1, s32 *, 4);
    temp_f7 = (f32) M2C_FIELD(arg1, s32 *, 0);
    temp_f3 = M2C_FIELD(arg2, f32 *, 4) * temp_f9;
    temp_f1 = M2C_FIELD(arg2, f32 *, 0) * temp_f6;
    sp10 = 640.0f;
    sp44 = temp_f8 + temp_f3;
    sp40 = temp_f7 + temp_f1;
    sp14 = (f32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0);
    sp20 = temp_f6;
    sp24 = temp_f9;
    sp30 = temp_f7;
    sp34 = temp_f8;
    sp50 = temp_f1;
    sp54 = temp_f3;
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x47($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x40($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($sp) */);
    temp_f1_2 = M2C_FIELD(arg3, f32 *, 0) * 640.0f;
    temp_f3_2 = M2C_FIELD(arg3, f32 *, 4) * sp14;
    sp40 = temp_f1_2;
    sp44 = temp_f3_2;
    sp0 += temp_f1_2;
    sp4 += temp_f3_2;
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($a0) */);
    return arg0;
}
