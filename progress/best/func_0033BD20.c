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

s32 func_0033BD20(void *arg0, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 var_7;
    s32 var_8;
    void *temp_3;
    void *var_5;

    var_5 = arg1;
    var_8 = 0;
    var_7 = arg2 - 1;
    if (arg2 != 0) {
loop_3:
        if (M2C_FIELD(var_5, u8 *, 0) != 0xFF) {
            var_8 += 1;
            var_7 -= 1;
            temp_3 = M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(var_5, u8 *, 0) * 0xB0);
            M2C_FIELD(temp_3, f32 *, 0x2C) = (f32) M2C_FIELD(var_5, f32 *, 8);
            M2C_FIELD(temp_3, f32 *, 0) = (f32) M2C_FIELD(var_5, f32 *, 4);
            temp_2 = M2C_FIELD(var_5, s32 *, 0xC);
            var_5 += 0x10;
            M2C_FIELD(temp_3, s32 *, 0x4C) = temp_2;
            if (var_7 != -1) {
                goto loop_3;
            }
        }
    }
    return var_8;
}
