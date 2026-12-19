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

f32 func_001EBF28(s32, M2C_UNK, void *, void *, f32); /* extern */
extern void *D_0055F988;

s32 func_00241D88(void *arg0, s32 arg1) {
    f32 var_f20;
    s32 temp_2;
    s32 var_2;
    void *temp_7;

    temp_2 = M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x58);
    temp_7 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_2 >= 0) {
        var_f20 = (f32) temp_2;
    } else {
        var_f20 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
    }
    var_2 = 1;
    if (!(func_001EBF28(arg1, 2, arg0, temp_7, M2C_FIELD(temp_7, f32 *, 0xA4)) < var_f20)) {
        var_2 = 0;
    }
    return var_2;
}
