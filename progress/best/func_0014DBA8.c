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

extern void *D_0055F988;

void func_0014DBA8(void *arg0) {
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f0;
    s32 var_condition_bit;

    temp_f3 = M2C_FIELD(arg0, f32 *, 0x534);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x530);
    if (temp_f3 != temp_f2) {
        if (temp_f3 < temp_f2) {
            var_f0 = temp_f3 + (M2C_FIELD(arg0, f32 *, 0x538) * M2C_FIELD(D_0055F988, f32 *, 0xB0));
            var_condition_bit = temp_f2 < var_f0;
        } else {
            var_f0 = temp_f3 - (M2C_FIELD(arg0, f32 *, 0x538) * M2C_FIELD(D_0055F988, f32 *, 0xB0));
            var_condition_bit = var_f0 < temp_f2;
        }
        M2C_FIELD(arg0, f32 *, 0x534) = var_f0;
        if (var_condition_bit) {
            M2C_FIELD(arg0, f32 *, 0x534) = temp_f2;
        }
    }
}
