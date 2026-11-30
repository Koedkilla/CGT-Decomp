typedef struct NgPane {
    u8 pad0[0x13C];
    u8 unk13C[0xC];
    u8 pad148[0x4D0 - 0x148];
    s32 unk4D0;
    u8 pad4D4[0x5AC - 0x4D4];
    s32 unk5AC;
    u8 pad5B0[0x870 - 0x5B0];
    void **items;
    u8 pad874[0x878 - 0x874];
    s32 count;
    s32 *unk87C;
    s32 unk880;
    s32 unk884;
    s32 unk888;
    s32 unk88C;
    s32 unk890;
    u8 pad894[0x898 - 0x894];
    s32 unk898;
    s32 unk89C;
    s32 unk8A0;
    s32 unk8A4;
    s32 unk8A8;
} NgPane;

void func_0016CB10(NgPane *o, s32 x, s32 y);

void func_00169A08(NgPane *o) {
    o->unk890 = 1;
    o->unk88C = 1;
    o->unk4D0 = 0;
    o->count = 0;
    o->unk880 = 0;
    o->unk884 = 0;
    o->unk888 = 0;
    o->items = NULL;
    func_0016CB10(o, o->unk5AC, o->unk898 * (o->unk8A0 + o->unk89C) - o->unk89C + o->unk8A8 * 2);
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x20 - 0x14];
    s32 unk20;
    s32 unk24;
    u8 pad28[8];
    char unk30[0x100];
    char unk130[0x100];
    char unk230[0x100];
    char unk330[0x1000 - 0x330];
} RpcBuf;

extern RpcBuf D_F63C00;
extern u8 D_F63B80[];

s32 func_001A92F0(void *, u32, u32, void *, s32, void *, s32, void *, void *);
void ovl_netgui_a_func_0019CDB0(char *, char *);

void func_00160818(char *arg0) {
    RpcBuf *b = &D_F63C00;

    ovl_netgui_a_func_0019CDB0(b->unk230, arg0);
    func_001A92F0(D_F63B80, 0x13, 1, b, 0x1000, b, 0x1000, NULL, NULL);
}

void func_00160878(s32 arg0, s32 arg1, char *arg2) {
    RpcBuf *b = &D_F63C00;

    b->unk8 = arg0;
    ovl_netgui_a_func_0019CDB0(b->unk230, arg2);
    b->unk20 = arg1;
    func_001A92F0(D_F63B80, 0x14, 1, b, 0x1000, b, 0x1000, NULL, NULL);
}

void func_001608E8(char *arg0, char *arg1) {
    RpcBuf *b = &D_F63C00;

    ovl_netgui_a_func_0019CDB0(b->unk230, arg1);
    ovl_netgui_a_func_0019CDB0(b->unk330, arg0);
    func_001A92F0(D_F63B80, 0x15, 1, b, 0x1000, b, 0x1000, NULL, NULL);
}
