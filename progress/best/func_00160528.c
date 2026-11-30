extern s32 D_F66D00;
extern s32 D_F66D0C;
extern s32 D_F66D2C;
extern s32 D_F66D38;
extern s32 D_F66D3C;
extern s32 D_F66D40;

void func_00161FA0(void);
void func_001695C8(s32 a0, s32 a1, s32 a2);

void func_00160C40(s32 a0, s32 a1) {
    func_001695C8(D_F66D0C, a0, a1);
    D_F66D2C = a1;
    D_F66D00 = 1;
    D_F66D38 = 0;
    D_F66D3C = 0;
    D_F66D40 = 0;
    func_00161FA0();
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
    u8 unk230[0x100];
    u8 unk330[0x1000 - 0x330];
} RpcBuf;

extern RpcBuf D_F63C00;
extern u8 D_F63B80[];

s32 func_001A92F0(void *, u32, u32, void *, s32, void *, s32, void *, void *);
void func_0015FF70(void *, void *, s32);

void func_001604C8(s32 arg0) {
    RpcBuf *b = &D_F63C00;

    func_0015FF70(b->unk230, &b->unk20, arg0);
    func_001A92F0(D_F63B80, 0xA, 1, b, 0x1000, b, 0x1000, NULL, NULL);
}

void func_00160528(s32 arg0, s32 arg1, s32 arg2) {
    RpcBuf *b = &D_F63C00;

    b->unk8 = arg0;
    b->unkC = arg1;
    func_0015FF70(b->unk230, &b->unk20, arg2);
    func_001A92F0(D_F63B80, 0xB, 1, b, 0x1000, b, 0x1000, NULL, NULL);
}

void func_001607B8(s32 arg0) {
    RpcBuf *b = &D_F63C00;

    func_0015FF70(b->unk230, &b->unk20, arg0);
    func_001A92F0(D_F63B80, 0x12, 1, b, 0x1000, b, 0x1000, NULL, NULL);
}
