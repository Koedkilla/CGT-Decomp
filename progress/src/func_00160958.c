typedef struct NgNode NgNode;
struct NgNode {
    NgNode *next;
    u8 pad4[0x48 - 0x4];
    void (*fn48)();
    void (*fn4C)(NgNode *);
    s32 unk50;
    void (*fn54)(s32, s32, s32, s32);
    void (*fn58)(s32, s32, s32, s32);
    void (*fn5C)(s32, s32, s32, s32);
    u8 pad60[0x64 - 0x60];
    s32 unk64;
    s32 unk68;
};

void func_0016C238(NgNode *p, NgNode *q);
void func_001723F0(s32, s32);

void func_0016C1C8(NgNode *p) {
    if (p != NULL) {
        if (p->unk50 == 0) {
            func_0016C1C8(p->next);
            if (p->fn48 != NULL) {
                p->fn48();
            }
            func_0016C238(p, p);
            func_001723F0(p->unk64, p->unk68);
            p->unk50 = 1;
        }
    }
}

extern s32 D_F66D04;
extern s32 D_F66D0C;

void func_0016CE78(s32);
void func_00169690(s32, s32);
void func_00169758(s32);

void func_00160BF8(void) {
    if (D_F66D04 != 0) {
        func_0016CE78(D_F66D04);
    }
    func_00169690(D_F66D0C, 0);
    func_00169758(D_F66D0C);
}

typedef struct {
    u32 data;
    u32 addr;
    u32 size;
    u32 mode;
} SifDmaData;

void func_001A5860(s32);
u32 func_001A59A0(SifDmaData *, s32);

void func_00160A30(u32 data, u32 addr, u32 size, u32 mode) {
    SifDmaData sdd;

    sdd.data = data;
    sdd.addr = addr;
    if (size & 0xF) {
        sdd.size = (size & 0xFFFFFFF0) + 0x10;
    } else {
        sdd.size = size & 0xFFFFFFF0;
    }
    sdd.mode = mode;
    func_001A5860(0);
    func_001A59A0(&sdd, 1);
}

typedef struct {
    s32 unk0;
    u8 pad4[0x1000 - 4];
} RpcBuf2;

extern RpcBuf2 D_F64C00;
extern u8 D_F63BA8[];

s32 func_001A92F0(void *, u32, u32, void *, s32, void *, s32, void *, void *);

void func_00160958(s32 arg0) {
    D_F64C00.unk0 = arg0;
    func_001A92F0(D_F63BA8, 0, 1, &D_F64C00, 0x1000, &D_F64C00, 0x1000, NULL, NULL);
}
