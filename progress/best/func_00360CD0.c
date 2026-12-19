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

u32 func_0028DD88(f32);                             /* extern */
M2C_UNK func_00360AF8(void *);                      /* extern */
extern void *D_0055F988;

s32 func_00360CD0(void *arg0) {
    f32 temp_f12;
    f32 temp_f1;
    f32 var_f2;
    u32 temp_2;
    u32 var_4;

    if (M2C_FIELD(arg0, s64 *, 0x40) & 1) {
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x44) - M2C_FIELD(D_0055F988, f32 *, 0xB0);
        M2C_FIELD(arg0, f32 *, 0x44) = temp_f1;
        if (temp_f1 < 0.0f) {
            temp_f12 = M2C_FIELD(arg0, f32 *, 0x10) * 0.01f;
            temp_2 = func_0028DD88(2.0f * (temp_f12 * (temp_f12 * 3.1415927f)));
            if (temp_2 == 0) {
                var_4 = 1;
            } else {
                var_4 = (temp_2 >= 3U) ? 2U : temp_2;
            }
            if ((s32) var_4 >= 0) {
                var_f2 = (f32) var_4;
            } else {
                var_f2 = 2.0f * (f32) ((var_4 & 1) | (var_4 >> 1));
            }
            M2C_FIELD(arg0, f32 *, 0x44) = (f32) ((1.0f / var_f2) * 8.0f);
            func_00360AF8(arg0);
            return 1;
        }
    }
    return 0;
}
