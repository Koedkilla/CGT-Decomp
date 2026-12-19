
#define F(expr, type_ptr, offset) (*(type_ptr)((char *)(expr) + (offset)))
void func_001AE150(s32, f32);
void func_003F8F18(s32, s32, f32, f32, f32, f32, s32, s32);
extern f32 D_00553C68[3];
extern struct { void *value; char pad[8]; } D_0055F930;
extern s32 D_006233CC[3];
extern char D_00833640[24];
s32 func_001ADD48(s32 arg0) {
    f32 temp_f0, temp_f1, temp_f20, temp_f21, temp_f22, temp_f23;
    f32 temp_f25, temp_f26, var_f21, var_f24;
    s32 var_18, heightChoice;
    void *temp_2;
    char *base;
    if (&D_00833640 != NULL) {
        if (F(&D_00833640, void **, 0) != NULL) {
            temp_2 = F(F(&D_00833640, void **, 0), void **, 0x3E0);
            if (temp_2 != NULL) {
                if ((((s32)F(temp_2, s32 *, 0x978) >> 0xE) & 1) == 1) return 0;
                goto block_6;
            }
            goto block_5;
        }
        goto block_6;
    }
block_5:
block_6:
    base = D_00833640;
    var_18 = 0;
    temp_f0 = (f32)F(F(base, void **, 0x14), s32 *, 8) * 0.5f;
    temp_f1 = (f32)F(F(base, void **, 0x14), s32 *, 0xC) * 0.5f;
    temp_f26 = (f32)F(F(base, void **, 0x14), s32 *, 0) + temp_f0;
    var_f24 = temp_f0;
    temp_f25 = (f32)F(F(base, void **, 0x14), s32 *, 4) + temp_f1;
    var_f21 = temp_f1;
    if (var_f24 < 320.0f) {
        heightChoice = 0x200;
        heightChoice = (F(D_0055F930.value, s32 *, 0x2F4) != 0) ? 0x1C0 : heightChoice;
        heightChoice >>= 1;
        if ((s32)temp_f1 == heightChoice) {
            var_18 = 1;
            var_f21 = var_f21 * 0.5f * D_00553C68[0];
            var_f24 *= D_00553C68[0];
        }
    }
    temp_f22 = temp_f25 - var_f21;
    temp_f20 = temp_f26 + var_f24;
    temp_f23 = temp_f25 + var_f21;
    func_003F8F18(D_006233CC[0], 1, temp_f26, temp_f22, temp_f20, temp_f25, 1, 0);
    temp_f21 = temp_f26 - var_f24;
    func_003F8F18(D_006233CC[0], 1, temp_f26, temp_f25, temp_f20, temp_f23, 2, 0);
    func_003F8F18(D_006233CC[0], 1, temp_f21, temp_f22, temp_f26, temp_f25, 0, 0);
    func_003F8F18(D_006233CC[0], 1, temp_f21, temp_f25, temp_f26, temp_f23, 3, 0);
    if (var_18 != 0) func_001AE150(arg0, D_00553C68[0]);
    return 1;
}
