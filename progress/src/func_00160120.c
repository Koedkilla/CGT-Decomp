typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 unk14[0x20 - 0x14];
    s32 unk20;
    s32 unk24;
    u8 pad28[8];
    char unk30[0x100];
    char unk130[0x100];
    u8 unk230[0x100];
    u8 unk330[0x1000 - 0x330];
} RpcBuf;

extern RpcBuf D_F63C00;
extern u8 D_F63B80[];

s32 func_001A92F0(void *, u32, u32, void *, s32, void *, s32, void *, void *);
void ovl_netgui_a_func_0019CDB0(char *, char *);
void func_0015FF70(void *, void *, s32);

s32 func_0015FF30(u8 *arg0) {
    RpcBuf *b = &D_F63C00;
    s32 i;

    for (i = 0; i < 6; i++) {
        arg0[i] = b->unk14[i];
    }
    return b->unk0;
}

void func_001600B8(s32 arg0, s32 arg1) {
    RpcBuf *b = &D_F63C00;

    b->unk10 = arg0;
    func_0015FF70(b->unk230, &b->unk20, arg1);
    func_001A92F0(D_F63B80, 0, 1, b, 0x1000, b, 0x1000, NULL, NULL);
}

void func_00160120(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    RpcBuf *b = &D_F63C00;

    b->unk8 = arg0;
    b->unkC = arg1;
    b->unk10 = arg2;
    func_0015FF70(b->unk230, &b->unk20, arg3);
    func_001A92F0(D_F63B80, 1, 1, b, 0x1000, b, 0x1000, NULL, NULL);
}

void func_00160328(s32 arg0, char *arg1, s32 arg2) {
    RpcBuf *b = &D_F63C00;

    b->unk10 = arg0;
    ovl_netgui_a_func_0019CDB0(b->unk30, arg1);
    func_0015FF70(b->unk230, &b->unk20, arg2);
    func_001A92F0(D_F63B80, 4, 1, b, 0x1000, b, 0x1000, NULL, NULL);
}
