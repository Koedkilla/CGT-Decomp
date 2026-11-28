typedef struct {
    s32 unk0;
    char pad4[0x2C];
    char unk30[0x100];
} NetGuiCfg;

extern char D_00F66C00[];
extern NetGuiCfg D_00F64C00;

s32 func_001A0E50(char *, s32);
s32 ovl_netgui_a_func_0019CDB0(char *, char *);

s32 func_0015FE28(void) {
    NetGuiCfg *p = &D_00F64C00;

    func_001A0E50(D_00F66C00, 0x100);
    ovl_netgui_a_func_0019CDB0(D_00F66C00, p->unk30);
    return p->unk0;
}
