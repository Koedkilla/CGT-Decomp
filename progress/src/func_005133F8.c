typedef struct {
    s32 unk0;
    s32 unk4;
    s32 (*unk8)(s32 *);
    void (*unkC)(void);
    void (*unk10)(void);
    s32 unk14;
} Cfg513;

extern Cfg513 D_008324E8;
extern s32 D_008324D8[];
extern s32 D_008324DC[];
extern s32 D_008324E0[];
void func_00513668(void);

void func_00513348(Cfg513 *cfg) {
    D_008324E8 = *cfg;
    D_008324D8[0] = cfg->unk0;
    D_008324DC[0] = cfg->unk0 * 2;
    D_008324E0[0] = cfg->unk4;
    func_00513668();
}

s32 func_005133C0(s32 *out) {
    if (D_008324E8.unk8 != NULL) {
        return D_008324E8.unk8(out);
    }
    *out = 0;
    return 1;
}

void func_005133F8(void) {
    if (D_008324E8.unkC != NULL) {
        D_008324E8.unkC();
    }
}

void func_00513420(void) {
    D_008324E8.unk10();
}
