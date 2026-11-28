typedef struct Tag {
    s32 tag;
    long val;
} Tag;

typedef struct W {
    u8 pad0[0x58];
    u8 unk58[0x4D0 - 0x58];
    s32 unk4D0;
    u8 pad4D4[0x5A0 - 0x4D4];
    s32 unk5A0;
    s32 unk5A4;
    s32 unk5A8;
    s32 unk5AC;
    s32 unk5B0;
    u8 pad5B4[0x910 - 0x5B4];
    void *unk910;
    void *unk914;
    u8 pad918[8];
    u8 unk920[0x10];
    u8 unk930[0x10];
    u8 pad940[0x20];
    u8 unk960[0x10];
    s32 unk970;
    s32 unk974;
    s32 unk978;
} W;

void *func_0017F890(s32, void *, Tag *, s32);

void func_0018E0F0(W *w) {
    Tag tags[64];
    s32 n;

    w->unk4D0 = 0;
    n = 0;
    tags[n].tag = 9;
    tags[n].val = w->unk5A0;
    n++;
    tags[n].tag = 0xB;
    tags[n].val = w->unk5A4;
    n++;
    tags[n].tag = 0xE;
    tags[n].val = w->unk5AC;
    n++;
    tags[n].tag = 0x10;
    tags[n].val = w->unk5B0;
    n++;
    tags[n].tag = 0x6D;
    tags[n].val = 0;
    n++;
    tags[n].tag = 0x47;
    tags[n].val = 0xA;
    n++;
    tags[n].tag = 0x6C;
    tags[n].val = (u32)w->unk920;
    n++;
    tags[n].tag = 0x39;
    tags[n].val = (u32)w->unk930;
    n++;
    w->unk914 = func_0017F890(0, w->unk58, tags, n);
    n = 0;
    tags[n].tag = 9;
    tags[n].val = w->unk5A0;
    n++;
    tags[n].tag = 0xB;
    tags[n].val = w->unk5A4;
    n++;
    tags[n].tag = 0xE;
    tags[n].val = w->unk978;
    n++;
    tags[n].tag = 0x10;
    tags[n].val = w->unk5B0;
    n++;
    tags[n].tag = 0x6D;
    tags[n].val = w->unk970;
    n++;
    tags[n].tag = 0x6C;
    tags[n].val = (u32)w->unk960;
    n++;
    tags[n].tag = 0x47;
    tags[n].val = 0;
    n++;
    w->unk910 = func_0017F890(0, w->unk58, tags, n);
}
