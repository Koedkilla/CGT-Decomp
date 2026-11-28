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

void func_001603A0(s32 arg0) {
    RpcBuf *buf = &D_F63C00;
    if (arg0 != 0) {
        buf->unk4 = arg0;
    }
    func_001A92F0(D_F63B80, 5, 1, buf, 0x1000, buf, 0x1000, NULL, NULL);
}
