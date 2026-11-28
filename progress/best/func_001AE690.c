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

M2C_UNK func_003F6B28(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_003F71E0(s32, M2C_UNK);                    /* extern */
s32 func_003F71F8(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003F8F18(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32); /* extern */
extern s32 D_00553C70;
extern s32 D_006233CC;
extern M2C_UNK D_00833640;

void func_001AE690(void) {
    M2C_UNK var_5;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f21_3;
    f32 temp_f22;
    f32 temp_f22_2;
    f32 temp_f23;
    f32 temp_f23_2;
    f32 temp_f24;
    f32 temp_f24_2;
    f32 temp_f25;
    f32 temp_f25_2;
    f32 temp_f26;
    f32 temp_f26_2;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;

    temp_f30 = (f32) func_003F71E0(D_006233CC, 0x14);
    temp_f29 = (f32) func_003F71F8(D_006233CC, 0x14);
    temp_f28 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0) + ((f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 8) * 0.5f);
    temp_f27 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 4) + ((f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0xC) * 0.5f);
    if (D_00553C70 == 1) {
        func_003F6B28(D_006233CC, 0x80000000, 0);
        temp_f21 = temp_f28 + temp_f30 + 1.0f;
        temp_f26 = temp_f28 + 1.0f;
        temp_f25 = temp_f27 + 1.0f + 1.0f;
        temp_f23 = (temp_f27 - temp_f29) + 1.0f + 1.0f;
        func_003F8F18(D_006233CC, 0x14, 0, 0, temp_f26, temp_f23, temp_f21, temp_f25);
        temp_f24 = (temp_f27 - 1.0f) + 1.0f;
        temp_f22 = ((temp_f27 + temp_f29) - 1.0f) + 1.0f;
        func_003F8F18(D_006233CC, 0x14, 3, 0, temp_f26, temp_f24, temp_f21, temp_f22);
        temp_f21_2 = (temp_f28 - temp_f30) + 1.0f;
        func_003F8F18(D_006233CC, 0x14, 1, 0, temp_f21_2, temp_f23, temp_f26, temp_f25);
        func_003F8F18(D_006233CC, 0x14, 2, 0, temp_f21_2, temp_f24, temp_f26, temp_f22);
    }
    if (M2C_FIELD(&D_00833640, s32 *, 0x1C) & 0x8000) {
        func_003F6B28(D_006233CC, 0x201414C8, 0);
    } else {
        if (M2C_FIELD(&D_00833640, s32 *, 0x1C) & 0x20000) {
            var_5 = 0x80E4F80E;
        } else {
            var_5 = (M2C_FIELD(&D_00833640, s32 *, 0x1C) & 0x10000) ? 0x8090FF30 : 0x80FFFFFF;
        }
        func_003F6B28(D_006233CC, var_5, 0);
    }
    temp_f23_2 = temp_f28 + temp_f30;
    temp_f25_2 = temp_f27 + 1.0f;
    temp_f22_2 = (temp_f27 - temp_f29) + 1.0f;
    temp_f26_2 = temp_f27 - 1.0f;
    func_003F8F18(D_006233CC, 0x14, 0, 0, temp_f28, temp_f22_2, temp_f23_2, temp_f25_2);
    temp_f24_2 = temp_f28 - temp_f30;
    temp_f21_3 = (temp_f27 + temp_f29) - 1.0f;
    func_003F8F18(D_006233CC, 0x14, 3, 0, temp_f28, temp_f26_2, temp_f23_2, temp_f21_3);
    func_003F8F18(D_006233CC, 0x14, 1, 0, temp_f24_2, temp_f22_2, temp_f28, temp_f25_2);
    func_003F8F18(D_006233CC, 0x14, 2, 0, temp_f24_2, temp_f26_2, temp_f28, temp_f21_3);
    func_003F6B28(D_006233CC, 0x80FFFFFF, 0);
}
