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

M2C_UNK func_003F6B28(s32, s32, M2C_UNK);           /* extern */
s32 func_003F71E0(s32, M2C_UNK);                    /* extern */
s32 func_003F71F8(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003F8F18(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32); /* extern */
extern s32 D_006233CC;
extern M2C_UNK D_00833640;

void func_001AECF0(void) {
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;

    temp_f26 = (f32) func_003F71E0(D_006233CC, 7);
    temp_f21 = (f32) func_003F71F8(D_006233CC, 7);
    temp_f25 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0) + ((f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 8) * 0.5f);
    temp_f24 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 4) + ((f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0xC) * 0.5f);
    if (M2C_FIELD(&D_00833640, s32 *, 0x1C) & 0x2000) {
        func_003F6B28(D_006233CC, M2C_FIELD(&D_00833640, s32 *, 0x18), 0);
    }
    temp_f22 = temp_f24 - temp_f21;
    temp_f20 = temp_f25 + temp_f26;
    temp_f23 = temp_f24 + temp_f21;
    temp_f21_2 = temp_f25 - temp_f26;
    func_003F8F18(D_006233CC, 7, 0, 0, temp_f25, temp_f22, temp_f20, temp_f24);
    func_003F8F18(D_006233CC, 7, 3, 0, temp_f25, temp_f24, temp_f20, temp_f23);
    func_003F8F18(D_006233CC, 7, 1, 0, temp_f21_2, temp_f22, temp_f25, temp_f24);
    func_003F8F18(D_006233CC, 7, 2, 0, temp_f21_2, temp_f24, temp_f25, temp_f23);
    func_003F6B28(D_006233CC, 0x80FFFFFF, 0);
}
