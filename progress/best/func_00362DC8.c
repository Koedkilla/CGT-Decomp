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

M2C_UNK func_003640A0(s32, s32, f32);               /* extern */
extern void *D_0055F988;

void func_00362DC8(void *arg0) {
    f32 temp_f1;
    f32 var_f0;
    f32 var_f0_2;
    s32 temp_5;
    s32 temp_6;
    s32 temp_6_2;
    u32 temp_3;

    temp_6 = M2C_FIELD(arg0, s32 *, 0x180);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x184);
    temp_3 = M2C_FIELD(D_0055F988, u32 *, 0x14);
    temp_6_2 = temp_3 - temp_6;
    if (temp_3 < (u32) (temp_6 + temp_5)) {
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x178);
        if (temp_5 >= 0) {
            var_f0 = (f32) temp_5;
        } else {
            var_f0 = 2.0f * (f32) ((temp_5 & 1) | ((u32) temp_5 >> 1));
        }
        if (temp_6_2 >= 0) {
            var_f0_2 = (f32) temp_6_2;
        } else {
            var_f0_2 = 2.0f * (f32) ((temp_6_2 & 1) | ((u32) temp_6_2 >> 1));
        }
        func_003640A0(temp_5, temp_6_2, temp_f1 + (((M2C_FIELD(arg0, f32 *, 0x17C) - temp_f1) / var_f0) * var_f0_2));
    }
}
