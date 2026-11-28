/* machine draft (m2c), tried by autopilot */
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

s32 func_003F71E0(s32, s32);                        /* extern */
s32 func_003F71F8(s32, s32);                        /* extern */
M2C_UNK func_003F73F0(s32, M2C_UNK, f32, f32);      /* extern */

void func_003D3A48(void *arg0) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f1;
    f32 var_f3;
    s32 temp_17;
    s32 temp_4;
    s32 temp_4_2;

    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    if (temp_4 != 0) {
        func_003F73F0(temp_4, 1, M2C_FIELD(arg0, f32 *, 0x48), M2C_FIELD(arg0, f32 *, 0x4C));
        temp_17 = func_003F71E0(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C));
        var_f3 = M2C_FIELD(arg0, f32 *, 0x20) + M2C_FIELD(arg0, f32 *, 0x28);
        temp_4_2 = func_003F71F8(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C));
        if (var_f3 == 0.0f) {
            if (temp_17 >= 0) {
                var_f3 = (f32) temp_17;
            } else {
                var_f3 = 2.0f * (f32) ((temp_17 & 1) | ((u32) temp_17 >> 1));
            }
        }
        var_f1 = M2C_FIELD(arg0, f32 *, 0x30) + M2C_FIELD(arg0, f32 *, 0x38);
        if (var_f1 == 0.0f) {
            if (temp_4_2 >= 0) {
                var_f1 = (f32) temp_4_2;
            } else {
                var_f1 = 2.0f * (f32) ((temp_4_2 & 1) | ((u32) temp_4_2 >> 1));
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x40) < var_f3) {
            M2C_FIELD(arg0, f32 *, 0x40) = var_f3;
        }
        if (M2C_FIELD(arg0, f32 *, 0x44) < var_f1) {
            M2C_FIELD(arg0, f32 *, 0x44) = var_f1;
        }
        if (temp_17 >= 0) {
            var_f0 = (f32) temp_17;
        } else {
            var_f0 = 2.0f * (f32) ((temp_17 & 1) | ((u32) temp_17 >> 1));
        }
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) / var_f0);
        if (temp_17 >= 0) {
            var_f0_2 = (f32) temp_17;
        } else {
            var_f0_2 = 2.0f * (f32) ((temp_17 & 1) | ((u32) temp_17 >> 1));
        }
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) / var_f0_2);
        if (temp_4_2 >= 0) {
            var_f0_3 = (f32) temp_4_2;
        } else {
            var_f0_3 = 2.0f * (f32) ((temp_4_2 & 1) | ((u32) temp_4_2 >> 1));
        }
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) / var_f0_3);
        if (temp_4_2 >= 0) {
            var_f0_4 = (f32) temp_4_2;
        } else {
            var_f0_4 = 2.0f * (f32) ((temp_4_2 & 1) | ((u32) temp_4_2 >> 1));
        }
        M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) / var_f0_4);
    }
}
