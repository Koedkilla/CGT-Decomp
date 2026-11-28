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

s32 func_002F22A8();                                /* extern */
M2C_UNK func_0040D1B8(s32, s32, void *, void *, s32, f32); /* extern */

void func_002EFDB0(void *arg0) {
    f32 var_f12;
    s32 temp_2;
    void *temp_3;

    temp_2 = func_002F22A8();
    temp_3 = M2C_FIELD(arg0, void **, 0x1B8);
    var_f12 = 0.0f;
    if (temp_3 != NULL) {
        var_f12 = M2C_FIELD(temp_3, f32 *, 0x10);
    }
    func_0040D1B8(M2C_FIELD(arg0, s32 *, 0xB4), M2C_FIELD(arg0, s32 *, 0x170), arg0 + 0x178, arg0 + 0x148, temp_2, var_f12);
}
