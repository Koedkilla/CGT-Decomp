typedef struct Tag {
    s32 tag;
    long val;
} Tag;

typedef struct W17EC18 {
    u8 pad0[0x58];
    u8 unk58[0x4D0 - 0x58];
    s32 unk4D0;
    u8 pad4D4[0x5C0 - 0x4D4];
    u8 unk5C0[0x5DC - 0x5C0];
    s32 unk5DC;
    u8 pad5E0[0x890 - 0x5E0];
    void *unk890;
    void *unk894;
    void *unk898;
    void *unk89C;
    void *unk8A0;
    void *unk8A4;
    void *unk8A8;
    u8 pad8AC[0x910 - 0x8AC];
    s32 unk910;
    s32 unk914;
    s32 unk918;
    u8 pad91C[0x92C - 0x91C];
    s32 unk92C;
} W17EC18;

void *func_0018F678(s32, void *, Tag *, s32);
void *func_00187CB8(s32, void *, Tag *, s32);
void *func_00174278(s32, void *, Tag *, s32);
void *func_00181950(s32, void *, Tag *, s32);
void func_0016C918(void *, s32, void *, long);
void func_0019C8DC(void *, s32, s32);
void func_0017F6A0(void);
void func_0017F810(void);
void func_0017F820(void);
extern u8 D_003349D0[16];
extern u8 D_003349E0[16];
extern u8 D_003349F0[16];
extern u8 D_0037D1E0[];

void func_0017EC18(W17EC18 *w) {
    Tag tags[64];
    u8 col[16];
    s32 n;

    w->unk4D0 = 4;
    w->unk918 = 0;
    if (w->unk910 < w->unk92C) {
        w->unk92C = w->unk910;
    }

    n = 0;
    tags[n].tag = 0x15; tags[n].val = 0x10; n++;
    tags[n].tag = 0x1A; tags[n].val = w->unk5DC; n++;
    tags[n].tag = 0x12; tags[n].val = (u32)w->unk5C0; n++;
    tags[n].tag = 0x48; tags[n].val = w->unk910 >> 1; n++;
    w->unk890 = func_0018F678(0, w->unk58, tags, n);

    n = 0;
    tags[n].tag = 0x1A; tags[n].val = w->unk5DC; n++;
    tags[n].tag = 0x15; tags[n].val = 0; n++;
    tags[n].tag = 0x1A; tags[n].val = w->unk5DC; n++;
    tags[n].tag = 0x12; tags[n].val = (u32)w->unk5C0; n++;
    tags[n].tag = 0x3C; tags[n].val = w->unk914; n++;
    tags[n].tag = 0x3E; tags[n].val = w->unk914; n++;
    tags[n].tag = 0x40; tags[n].val = w->unk914; n++;
    tags[n].tag = 0x42; tags[n].val = w->unk914; n++;
    tags[n].tag = 0x43; tags[n].val = 0; n++;
    tags[n].tag = 0x44; tags[n].val = 0; n++;
    tags[n].tag = 0x45; tags[n].val = 1; n++;
    tags[n].tag = 0x46; tags[n].val = 1; n++;
    tags[n].tag = 0x48; tags[n].val = w->unk910; n++;
    w->unk894 = func_00187CB8(0, w->unk58, tags, n);

    tags[n].tag = 0x52; tags[n].val = 0; n++;
    tags[n].tag = 0x48; tags[n].val = w->unk92C; n++;
    func_0019C8DC(col, 0, sizeof(col));
    col[7] = 0x80;
    col[11] = 0x80;
    tags[n].tag = 0x4D; tags[n].val = 0; n++;
    tags[n].tag = 0x4B; tags[n].val = 0; n++;
    tags[n].tag = 0x51; tags[n].val = 0; n++;
    tags[n].tag = 0x39; tags[n].val = (u32)col; n++;
    w->unk898 = func_00187CB8(0, w->unk58, tags, n);

    n -= 4;
    tags[n].tag = 0x4C; tags[n].val = 0; n++;
    tags[n].tag = 0x4A; tags[n].val = 0; n++;
    tags[n].tag = 0x4E; tags[n].val = 0; n++;
    tags[n].tag = 0x39; tags[n].val = (u32)D_003349D0; n++;
    w->unk89C = func_00187CB8(0, w->unk58, tags, n);

    n = 0;
    tags[n].tag = 0xC6; tags[n].val = (long)w->unk58; n++;
    tags[n].tag = 0xD4; tags[n].val = 1; n++;
    tags[n].tag = 0xCD; tags[n].val = 0; n++;
    tags[n].tag = 0x11; tags[n].val = 1; n++;
    w->unk8A0 = func_00174278(0, w->unk58, tags, n);
    func_0016C918(w, 0xC2, func_0017F6A0, (u32)w);

    n = 0;
    tags[n].tag = 0x15; tags[n].val = 0; n++;
    tags[n].tag = 0x6A; tags[n].val = (long)D_003349E0; n++;
    tags[n].tag = 0x66; tags[n].val = (long)D_0037D1E0; n++;
    tags[n].tag = 0xD6; tags[n].val = (long)D_0037D1E0; n++;
    tags[n].tag = 0x43; tags[n].val = 0; n++;
    tags[n].tag = 0x44; tags[n].val = 0; n++;
    tags[n].tag = 0x45; tags[n].val = 0; n++;
    tags[n].tag = 0x46; tags[n].val = 1; n++;
    tags[n].tag = 0x5E; tags[n].val = 2; n++;
    w->unk8A4 = func_00181950(0, w->unk58, tags, n);
    func_0016C918(w->unk8A4, 0x58, func_0017F810, (u32)w);

    n = 0;
    tags[n].tag = 0x15; tags[n].val = 0; n++;
    tags[n].tag = 0x6A; tags[n].val = (long)D_003349F0; n++;
    tags[n].tag = 0x66; tags[n].val = (long)D_0037D1E0; n++;
    tags[n].tag = 0xD6; tags[n].val = (long)D_0037D1E0; n++;
    tags[n].tag = 0x43; tags[n].val = 0; n++;
    tags[n].tag = 0x44; tags[n].val = 0; n++;
    tags[n].tag = 0x45; tags[n].val = 1; n++;
    tags[n].tag = 0x46; tags[n].val = 0; n++;
    tags[n].tag = 0x5E; tags[n].val = 2; n++;
    w->unk8A8 = func_00181950(0, w->unk58, tags, n);
    func_0016C918(w->unk8A8, 0x58, func_0017F820, (u32)w);
}
