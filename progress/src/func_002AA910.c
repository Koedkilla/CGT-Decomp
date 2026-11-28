typedef struct NetCfg {
    u8 pad0[0x2B0];
    u32 flags;
    s32 unk2B4;
    s32 unk2B8;
    s32 unk2BC;
    s32 unk2C0;
    s32 unk2C4;
    s32 unk2C8;
    s32 unk2CC;
    u8 pad2D0[0x45EF - 0x2D0];
    u8 unk45EF;
    u8 unk45F0;
    char unk45F1[0x47F1 - 0x45F1];
    u8 unk47F1;
    char unk47F2[0x48F2 - 0x47F2];
    u8 unk48F2;
    char unk48F3[0x4A07 - 0x48F3];
    u8 unk4A07;
    u8 unk4A08;
    char unk4A09[1];
} NetCfg;

extern u8 D_005FC288[];
u32 func_0029B1C0(char *);
s32 func_002A09D8(u32);
void func_002A8A08(void *, NetCfg *);

void func_002AA910(NetCfg *p) {
    s32 addr;
    s32 none;
    s32 mask;
    s32 gw;

    p->unk2B4 = 0;
    if (p->unk45F0 != 0) {
        p->flags |= 8;
    } else {
        p->flags &= ~8;
    }
    addr = func_002A09D8(func_0029B1C0(p->unk45F1));
    p->unk2B8 = addr;
    none = func_002A09D8(0xFFFFFFFF);
    if (addr == none) {
        p->unk2B8 = 0;
    }
    p->unk2BC = func_002A09D8(func_0029B1C0(p->unk4A09));
    if (p->unk2BC == none) {
        p->unk2B8 = 0;
    }
    if (p->unk47F1 != 0) {
        p->flags |= 0x20000000;
    } else {
        p->flags &= ~0x20000000;
    }
    mask = func_002A09D8(func_0029B1C0(p->unk47F2));
    p->unk2C0 = mask;
    if (mask == func_002A09D8(0xFFFFFFFF)) {
        p->unk2C0 = 0;
    }
    if (p->unk48F2 != 0) {
        p->flags |= 0x80000000;
    } else {
        p->flags &= ~0x80000000;
    }
    gw = func_002A09D8(func_0029B1C0(p->unk48F3));
    p->unk2C4 = gw;
    if (gw == func_002A09D8(0xFFFFFFFF)) {
        p->unk2C4 = 0;
    }
    if (p->unk45EF != 0) {
        p->unk2C8 = 0x2D0F01;
        p->flags |= 4;
    } else {
        p->unk2C8 = 0;
        p->flags &= ~4;
    }
    if (p->unk4A07 != 0) {
        p->unk2CC = 0x2D0F01;
    } else {
        p->unk2CC = 0;
    }
    func_002A8A08(D_005FC288, p);
}
