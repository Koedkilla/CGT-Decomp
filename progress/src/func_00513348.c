typedef struct {
    s32 unk0;
    s32 unk4;
    s32 (*unk8)(s32 *);
    s32 (*unkC)(void);
    s32 (*unk10)(void);
    s32 unk14;
} Cfg513;

extern Cfg513 D_008324E8;
extern s32 D_008324D8[];
extern s32 D_008324DC;
extern s32 D_008324E0;
void func_00513668(void);

void func_00513348(Cfg513 *cfg) {
    D_008324E8 = *cfg;
    D_008324D8[0] = cfg->unk0;
    D_008324E0 = cfg->unk4;
    D_008324DC = D_008324D8[0] * 2;
    func_00513668();
}

s32 func_005133C0(s32 *out) {
    s32 ret;

    if (D_008324E8.unk8 != NULL) {
        ret = D_008324E8.unk8(out);
    } else {
        *out = 0;
        ret = 1;
    }
    return ret;
}

void func_00513420(void) {
    D_008324E8.unk10();
}
