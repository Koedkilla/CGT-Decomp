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

void *func_003DEC78(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;

    temp_f7 = M2C_FIELD(arg1, f32 *, 0xC);
    temp_f6 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3 = M2C_FIELD(arg2, f32 *, 0xC) - temp_f7;
    temp_f5 = M2C_FIELD(arg1, f32 *, 4);
    temp_f0 = M2C_FIELD(arg2, f32 *, 0) - temp_f6;
    temp_f4 = M2C_FIELD(arg1, f32 *, 8);
    temp_f8 = temp_f3 * fparg0;
    temp_f1 = M2C_FIELD(arg2, f32 *, 4) - temp_f5;
    spC = temp_f3;
    temp_f2 = M2C_FIELD(arg2, f32 *, 8) - temp_f4;
    sp0 = temp_f0;
    temp_f3_2 = temp_f0 * fparg0;
    sp1C = temp_f8;
    temp_f0_2 = temp_f1 * fparg0;
    sp4 = temp_f1;
    temp_f12 = temp_f2 * fparg0;
    sp8 = temp_f2;
    sp10 = temp_f3_2;
    sp14 = temp_f0_2;
    sp18 = temp_f12;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f6 + temp_f3_2);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f5 + temp_f0_2);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f4 + temp_f12);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_f7 + temp_f8);
    return arg0;
}
