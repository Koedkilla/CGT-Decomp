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

M2C_UNK func_003513F8(void *, f32, f32);            /* extern */
M2C_UNK func_003515E8(void *, f32);                 /* extern */
extern void *D_005616B8;

void func_00351460(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f4;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f20;
    s32 var_2;

    temp_f4 = M2C_FIELD(D_005616B8, f32 *, 0xB0);
    var_f20 = M2C_FIELD(arg0, f32 *, 0x3C) + (temp_f4 * 0.00027777778f * M2C_FIELD(arg0, f32 *, 0x44));
    if (var_f20 < 0.0f) {
        var_f20 = 0.0f;
    }
    if (var_f20 > 24.0f) {
        var_f20 = 0.0f;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x34);
    var_2 = 0;
    if (temp_f0 >= 0.0f) {
        temp_f0_2 = temp_f0 - temp_f4;
        M2C_FIELD(arg0, f32 *, 0x34) = temp_f0_2;
        if (temp_f0_2 <= 0.0f) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x28);
        } else {
            var_f0 = M2C_FIELD(arg0, f32 *, 4) + (M2C_FIELD(arg0, f32 *, 0x2C) * M2C_FIELD(D_005616B8, f32 *, 0xB0));
        }
        M2C_FIELD(arg0, f32 *, 4) = var_f0;
        var_2 = 1;
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x38);
    if (temp_f1 >= 0.0f) {
        temp_f0_3 = temp_f1 - M2C_FIELD(D_005616B8, f32 *, 0xB0);
        M2C_FIELD(arg0, f32 *, 0x38) = temp_f0_3;
        if (temp_f0_3 <= 0.0f) {
            var_f0_2 = M2C_FIELD(arg0, f32 *, 0x24);
        } else {
            var_f0_2 = M2C_FIELD(arg0, f32 *, 0xC) + (M2C_FIELD(arg0, f32 *, 0x30) * M2C_FIELD(D_005616B8, f32 *, 0xB0));
        }
        M2C_FIELD(arg0, f32 *, 0xC) = var_f0_2;
        var_2 = 1;
    }
    if (var_2 != 0) {
        func_003513F8(arg0, M2C_FIELD(arg0, f32 *, 4), M2C_FIELD(arg0, f32 *, 0xC));
    }
    func_003515E8(arg0, var_f20);
    if ((M2C_FIELD(arg0, s32 *, 0x48) != 0) && (M2C_FIELD(arg0, f32 *, 0x4C) < var_f20)) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    }
}
