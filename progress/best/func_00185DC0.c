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

extern s32 D_00552450;
extern void *D_0055F988;

void func_00185DC0(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp10;
    f32 sp14;
    f32 sp20;
    f32 sp24;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f6;
    s32 var_2;
    u32 temp_5;
    void *var_4;

    var_4 = arg0;
    temp_5 = var_4 + 0x1B8;
    temp_f6 = M2C_FIELD(D_0055F988, f32 *, 0xB0);
    sp0 = 0.0f;
    sp4 = 1.0f;
    var_2 = M2C_FIELD(var_4, s32 *, 0x1C);
loop_1:
    if (var_2 == 1) {
        if ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) < (u32) M2C_FIELD(var_4, u32 *, 0x18)) {
            temp_f0 = M2C_FIELD(var_4, f32 *, 8);
            if (temp_f0 != sp0) {
                temp_f1 = 1.0f * temp_f0;
                temp_f2 = sp0 * temp_f0;
                temp_f3 = temp_f1 * temp_f6;
                sp24 = temp_f1;
                temp_f4 = temp_f2 * temp_f6;
                sp20 = temp_f2;
                sp14 = temp_f3;
                sp10 = temp_f4;
                M2C_FIELD(var_4, f32 *, 4) = (f32) (M2C_FIELD(var_4, f32 *, 4) + temp_f3);
                M2C_FIELD(var_4, f32 *, 0) = (f32) (M2C_FIELD(var_4, f32 *, 0) + temp_f4);
            }
        } else {
            M2C_FIELD(var_4, s32 *, 0x1C) = 0;
        }
    }
    var_4 += 0x2C;
    if ((u32) var_4 < temp_5) {
        var_2 = M2C_FIELD(var_4, s32 *, 0x1C);
        goto loop_1;
    }
    D_00552450 = 0;
}
