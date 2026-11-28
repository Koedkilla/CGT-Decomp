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

void func_003D2DB0(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4) {
    f32 temp_f0;
    f32 temp_f1;
    f32 var_f2;
    f32 var_f3;
    s16 temp_11;
    s16 temp_12;
    s32 temp_10;

    temp_12 = M2C_FIELD(arg0, s16 *, 0x7A);
    temp_11 = M2C_FIELD(arg0, s16 *, 0x78);
    var_f3 = 0.0f;
    temp_10 = M2C_FIELD(arg0, s32 *, 0x94);
    temp_f0 = (f32) ((M2C_FIELD(arg0, s32 *, 0x90) - M2C_FIELD(arg0, s32 *, 0x88)) + temp_12);
    temp_f1 = (f32) ((M2C_FIELD(arg0, s32 *, 0x8C) - M2C_FIELD(arg0, s32 *, 0x84)) + temp_11);
    var_f2 = 0.0f;
    switch (temp_10) {                              /* irregular */
    case 0:
    case 4:
        var_f2 = (f32) temp_11;
        var_f3 = temp_f0;
        break;
    case 1:
        var_f2 = (f32) temp_11;
        var_f3 = -temp_f0;
        break;
    case 2:
    case 5:
        var_f2 = temp_f1;
block_10:
        var_f3 = (f32) temp_12;
        break;
    case 3:
        var_f2 = -temp_f1;
        goto block_10;
    }
    *arg1 = (f32) -M2C_FIELD(arg0, s32 *, 0x84);
    *arg2 = (f32) -M2C_FIELD(arg0, s32 *, 0x88);
    *arg3 = var_f2;
    *arg4 = var_f3;
}
