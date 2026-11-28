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

M2C_UNK func_003EFF00(void *, f32, f32, f32, f32, f32, f32, f32); /* extern */
M2C_UNK func_003F0180();                            /* extern */

void func_003F0220(void *arg0) {
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 var_f17;
    f32 var_f18;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_2;
    void *temp_18;

    temp_18 = arg0 + 0x180;
    temp_f20 = (f32) M2C_FIELD(temp_18, s32 *, 0xC);
    temp_3 = M2C_FIELD(arg0, s32 *, 0xDE0);
    temp_f22 = (f32) M2C_FIELD(temp_18, s32 *, 8);
    temp_f21 = (f32) M2C_FIELD(temp_18, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xDE0) = (s32) (temp_3 & 0xFFFFFFEF);
    temp_f23 = (f32) M2C_FIELD(arg0, s32 *, 0x180);
    func_003F0180();
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0xDE0);
    var_f17 = 1.3333f;
    var_f18 = 1.0f;
    if (temp_3_2 & 2) {
        var_2 = temp_3_2 & 8;
        if (!((temp_3 >> 4) & 1)) {
            var_f17 = 1.462475f;
            var_f18 = 0.790527f;
            goto block_3;
        }
    } else {
block_3:
        var_2 = temp_3_2 & 8;
    }
    if (var_2 != 0) {
        var_f17 *= 0.45f;
        var_f18 *= 0.9f;
    }
    func_003EFF00(arg0, temp_f22, temp_f20, temp_f23, temp_f21, M2C_FIELD(temp_18, f32 *, 0x10), var_f17, var_f18);
}
