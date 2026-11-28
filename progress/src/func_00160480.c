typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x20 - 0x14];
    u8 unk20[0x10];
    char unk30[0x200];
    u8 unk230[0x1000 - 0x230];
} RpcBuf;

extern RpcBuf D_F63C00;
extern u8 D_F63B80[];

s32 func_001A92F0(void *, u32, u32, void *, s32, void *, s32, void *, void *);
void ovl_netgui_a_func_0019CDB0(char *, char *);
void func_0015FF70(void *, void *, s32);

void func_00160328(s32 arg0, char *arg1, s32 arg2) {
    D_F63C00.unk10 = arg0;
    ovl_netgui_a_func_0019CDB0(D_F63C00.unk30, arg1);
    func_0015FF70(D_F63C00.unk230, D_F63C00.unk20, arg2);
    func_001A92F0(D_F63B80, 4, 1, &D_F63C00, 0x1000, &D_F63C00, 0x1000, NULL, NULL);
}

void func_001603A0(s32 arg0) {
    if (arg0 != 0) {
        D_F63C00.unk4 = arg0;
    }
    func_001A92F0(D_F63B80, 5, 1, &D_F63C00, 0x1000, &D_F63C00, 0x1000, NULL, NULL);
}

void func_00160438(s32 arg0) {
    D_F63C00.unkC = arg0;
    func_001A92F0(D_F63B80, 8, 1, &D_F63C00, 0x1000, &D_F63C00, 0x1000, NULL, NULL);
}

void func_00160480(s32 arg0) {
    D_F63C00.unk0 = arg0;
    func_001A92F0(D_F63B80, 9, 1, &D_F63C00, 0x1000, &D_F63C00, 0x1000, NULL, NULL);
}
