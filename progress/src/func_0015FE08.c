typedef struct {
    s32 unk0;
    char pad4[0x2C];
    char unk30[0x100];
} NetGuiCfg;

extern s32 D_00F63BA8[];
extern s32 D_00F63B80[];
extern char D_00F66C00[];
extern NetGuiCfg D_00F64C00;
extern s32 D_0033072C;

s32 ovl_netgui_a_func_001A94F0(s32 *);
s32 func_001A0E50(char *, s32);
s32 ovl_netgui_a_func_0019CDB0(char *, char *);
void func_00160958(s32);
void func_0015FDF8(void);

s32 func_0015FE08(void) {
    return ovl_netgui_a_func_001A94F0(D_00F63BA8);
}

s32 func_0015FE28(void) {
    NetGuiCfg *p = &D_00F64C00;

    func_001A0E50(D_00F66C00, 0x100);
    ovl_netgui_a_func_0019CDB0(D_00F66C00, p->unk30);
    return p->unk0;
}

void func_0015FE90(void) {
    if (func_0015FE08() == 0 && func_0015FE28() == -1) {
        func_00160958(-1);
    } else if (func_0015FE28() != -1) {
        D_0033072C = func_0015FE28();
        func_0015FDF8();
    }
}

s32 func_0015FF00(void) {
    return ovl_netgui_a_func_001A94F0(D_00F63B80);
}
