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

s32 func_00347AE8(s32);                             /* extern */
s32 func_00347B08(s32);                             /* extern */
s32 func_003E35D8(s32, M2C_UNK);                    /* extern */
s32 func_003E3608(s32, s32);                        /* extern */
s32 func_00404170(s32, M2C_UNK);                    /* extern */
s32 func_00404190(s32, s32);                        /* extern */
M2C_UNK func_00426970(s32);                         /* extern */
s32 func_004BD800(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, s32);           /* extern */
extern M2C_UNK D_007A63A0;

void func_00426990(void *arg0) {
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f0_2;
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_6;
    s32 var_18;
    s32 var_19;
    s32 var_2;
    s32 var_3;
    u32 var_4;
    void *var_3_2;

    M2C_FIELD(arg0, f32 *, 0x118) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    var_2 = M2C_FIELD(arg0, s32 *, 0x1C) - 1;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    if (var_2 > 0) {
        var_3 = 0;
        do {
            var_2 -= M2C_FIELD(arg0, s32 *, 0x18);
            var_3 += 1;
        } while (var_2 > 0);
        M2C_FIELD(arg0, s32 *, 0x48) = var_3;
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 0x48);
    var_19 = temp_16 - 1;
    temp_2 = func_004BD800(temp_16 * 0x70, 0x5C);
    var_18 = temp_2;
    if (temp_16 != 0) {
        do {
            var_19 -= 1;
            func_00426970(var_18);
            var_18 += 0x70;
        } while (var_19 != -1);
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_2;
    func_004C7374(temp_2, 0, M2C_FIELD(arg0, s32 *, 0x48) * 0x70);
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) + (M2C_FIELD(arg0, s32 *, 0x48) * 0x70));
    temp_2_2 = func_004BD800(M2C_FIELD(arg0, u32 *, 0x20) * 4, 0x5C);
    temp_6 = M2C_FIELD(arg0, u32 *, 0x20) * 4;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_2_2;
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) + temp_6);
    func_004C7374(temp_2_2, 0, temp_6);
    temp_2_3 = func_00404190(func_00347AE8(M2C_FIELD(arg0, s32 *, 0)), M2C_FIELD(arg0, s32 *, 0xA0));
    M2C_FIELD(arg0, s32 *, 0xC8) = temp_2_3;
    if (temp_2_3 == 0) {
        M2C_FIELD(arg0, s32 *, 0xC8) = func_00404170(func_00347AE8(M2C_FIELD(arg0, s32 *, 0)), 0);
    }
    temp_2_4 = func_003E3608(func_00347B08(M2C_FIELD(arg0, s32 *, 0)), M2C_FIELD(arg0, s32 *, 0xA4));
    M2C_FIELD(arg0, s32 *, 0xC4) = temp_2_4;
    if (temp_2_4 == 0) {
        M2C_FIELD(arg0, s32 *, 0xC4) = func_003E35D8(func_00347B08(M2C_FIELD(arg0, s32 *, 0)), 0);
    }
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x3C);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x40);
    temp_2_5 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_f1 < temp_f2) {
        if (temp_2_5 < 0) {
            var_f0 = 2.0f * (f32) ((temp_2_5 & 1) | ((u32) temp_2_5 >> 1)) * temp_f2;
        } else {
            var_f0 = (f32) temp_2_5 * temp_f2;
        }
    } else {
        if (temp_2_5 < 0) {
            var_f0_2 = 2.0f * (f32) ((temp_2_5 & 1) | ((u32) temp_2_5 >> 1));
        } else {
            var_f0_2 = (f32) temp_2_5;
        }
        var_f0 = var_f0_2 * temp_f1;
    }
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) (var_f0 * 2.83f);
    var_4 = 0;
    M2C_FIELD(arg0, void **, 0xA8) = (void *) M2C_FIELD(&D_007A63A0, void **, 4);
    M2C_FIELD(&D_007A63A0, void **, 4) = arg0;
    var_3_2 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(arg0, u32 *, 0x20) != 0) {
        do {
            var_4 += 1;
            M2C_FIELD(var_3_2, f32 *, 0x18) = 0.0f;
            M2C_FIELD(var_3_2, f32 *, 0x1C) = 0.0f;
            var_3_2 += 0x20;
        } while (var_4 < (u32) M2C_FIELD(arg0, u32 *, 0x20));
    }
    M2C_FIELD(arg0, f32 *, 0xFC) = 244.0f;
    M2C_FIELD(arg0, f32 *, 0xD8) = 0.975f;
    M2C_FIELD(arg0, f32 *, 0xDC) = 14.0f;
    M2C_FIELD(arg0, f32 *, 0xE0) = 8.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 150.0f;
    M2C_FIELD(arg0, f32 *, 0xE8) = 4.5f;
    M2C_FIELD(arg0, f32 *, 0xEC) = 300.0f;
    M2C_FIELD(arg0, f32 *, 0x100) = 0.05f;
    M2C_FIELD(arg0, f32 *, 0x104) = 0.1f;
    M2C_FIELD(arg0, s32 *, 0x108) = 1;
    M2C_FIELD(arg0, f32 *, 0x10C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xF0) = 244.0f;
    M2C_FIELD(arg0, f32 *, 0xF4) = 244.0f;
    M2C_FIELD(arg0, f32 *, 0xF8) = 244.0f;
}
