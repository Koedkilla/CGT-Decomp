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

M2C_UNK func_002E1280(s32);                         /* extern */

void func_002E11A8(void *arg0, void *arg1) {
    f32 var_f0;
    f32 var_f1;
    s32 *var_2;
    s32 temp_2;
    s32 temp_6;

    var_2 = M2C_FIELD(arg0, s32 **, 0x108);
loop_2:
    M2C_FIELD(arg0, s32 **, 0x110) = var_2;
    if (var_2 != NULL) {
        if (*var_2 & 3) {
            var_2 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x110), s32 **, 0x1C);
            goto loop_2;
        }
    }
    temp_2 = M2C_FIELD(arg1, s32 *, 8);
    temp_6 = M2C_FIELD(arg1, s32 *, 0x14);
    if (temp_2 >= 0) {
        var_f1 = (f32) temp_2;
    } else {
        var_f1 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
    }
    if (temp_6 >= 0) {
        var_f0 = (f32) temp_6;
    } else {
        var_f0 = 2.0f * (f32) ((temp_6 & 1) | ((u32) temp_6 >> 1));
    }
    M2C_FIELD(arg0, f32 *, 0x10C) = (f32) (var_f0 / var_f1);
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        func_002E1280(temp_6);
    }
}
