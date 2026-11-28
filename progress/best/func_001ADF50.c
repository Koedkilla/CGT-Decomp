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

M2C_UNK func_001AE150(s32, f32);                    /* extern */
M2C_UNK func_003F8F18(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32); /* extern */
extern f32 D_00553C6C;
extern void *D_0055F930;
extern s32 D_006233CC;
extern void *D_00833640;

void func_001ADF50(s32 arg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f25;
    f32 temp_f26;
    f32 var_f21;
    f32 var_f24;
    s32 var_18;
    void *temp_2;

    if (&D_00833640 != NULL) {
        if (M2C_FIELD(&D_00833640, void **, 0) != NULL) {
            temp_2 = M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0), void **, 0x3E0);
            if ((temp_2 == NULL) || ((((s32) M2C_FIELD(temp_2, s32 *, 0x978) >> 0xE) & 1) != 1)) {
                goto block_4;
            }
        } else {
            goto block_5;
        }
    } else {
block_4:
block_5:
        var_18 = 0;
        temp_f0 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 8) * 0.5f;
        temp_f1 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0xC) * 0.5f;
        var_f24 = temp_f0;
        temp_f26 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0) + temp_f0;
        var_f21 = temp_f1;
        temp_f25 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 4) + temp_f1;
        if ((var_f24 < 320.0f) && (M2C_BITWISE(s32, temp_f0) == ((s32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200) >> 1))) {
            var_18 = 1;
            var_f21 = var_f21 * 0.5f * D_00553C6C;
            var_f24 *= D_00553C6C;
        }
        temp_f22 = temp_f25 - var_f21;
        temp_f20 = temp_f26 + var_f24;
        temp_f23 = temp_f25 + var_f21;
        func_003F8F18(D_006233CC, 0, 1, 0, temp_f26, temp_f22, temp_f20, temp_f25);
        temp_f21 = temp_f26 - var_f24;
        func_003F8F18(D_006233CC, 0, 2, 0, temp_f26, temp_f25, temp_f20, temp_f23);
        func_003F8F18(D_006233CC, 0, 0, 0, temp_f21, temp_f22, temp_f26, temp_f25);
        func_003F8F18(D_006233CC, 0, 3, 0, temp_f21, temp_f25, temp_f26, temp_f23);
        if (var_18 != 0) {
            func_001AE150(arg0, D_00553C6C);
        }
    }
}
