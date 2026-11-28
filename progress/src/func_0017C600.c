/* Net GUI overlay (segment ovl_netgui_a): widget that creates a child from a tag list. */
typedef struct {
    s32 tag;
    s64 val;
} NgTag;

typedef struct {
    u8 pad0[0x58];
    u8 unk58[0x478];    /* 0x58 */
    s32 unk4D0;         /* 0x4D0 */
    u8 pad4D4[0xCC];
    s32 x;              /* 0x5A0 */
    s32 y;              /* 0x5A4 */
    s32 pad5A8;
    s32 w;              /* 0x5AC */
    s32 h;              /* 0x5B0 */
    u8 pad5B4[0xC];
    u8 unk5C0[0x14];    /* 0x5C0 */
    s32 off;            /* 0x5D4 */
    s32 pad5D8;
    s32 unk5DC;         /* 0x5DC */
    u8 pad5E0[0x330];
    s32 unk910;         /* 0x910 */
    u8 pad914[0x3BC];
    u8 unkCD0[0x10];    /* 0xCD0 */
    s32 unkCE0;
    s32 unkCE4;
    s32 unkCE8;
    s32 unkCEC;
    s32 unkCF0;
    s32 unkCF4;
    s32 unkCF8;
    s32 unkCFC;
    s32 unkD00;
    s32 unkD04;
    s32 unkD08;
    s32 unkD0C;
    s32 unkD10;
    s32 unkD14;
    s32 unkD18;
    s32 unkD1C;
} NgObj17C;

void func_0017CE18(NgObj17C *self);
s32 func_00187CB8(s32, void *, NgTag *, s32);

void func_0017C600(NgObj17C *self) {
    NgTag tags[64];
    s32 n;

    self->unk4D0 = 2;
    func_0017CE18(self);
    n = 0;
    tags[n].tag = 9;     tags[n++].val = self->x + self->off;
    tags[n].tag = 0xB;   tags[n++].val = self->y + self->off;
    tags[n].tag = 0x15;  tags[n++].val = 0;
    tags[n].tag = 0xE;   tags[n++].val = self->w;
    tags[n].tag = 0x10;  tags[n++].val = self->h;
    tags[n].tag = 0x1A;  tags[n++].val = self->unk5DC;
    tags[n].tag = 0x39;  tags[n++].val = (u32)self->unkCD0;
    tags[n].tag = 0x12;  tags[n++].val = (u32)self->unk5C0;
    tags[n].tag = 0x48;  tags[n++].val = self->unkD00;
    tags[n].tag = 0x43;  tags[n++].val = self->unkCF0;
    tags[n].tag = 0x44;  tags[n++].val = self->unkCF4;
    tags[n].tag = 0x45;  tags[n++].val = self->unkCF8;
    tags[n].tag = 0x46;  tags[n++].val = self->unkCFC;
    tags[n].tag = 0x3C;  tags[n++].val = self->unkCE0;
    tags[n].tag = 0x3E;  tags[n++].val = self->unkCE4;
    tags[n].tag = 0x40;  tags[n++].val = self->unkCE8;
    tags[n].tag = 0x42;  tags[n++].val = self->unkCEC;
    tags[n].tag = 0x49;  tags[n++].val = self->unkD04;
    tags[n].tag = 0x3A;  tags[n++].val = self->unkD0C;
    tags[n].tag = 0x4A;  tags[n++].val = self->unkD10;
    tags[n].tag = 0x4B;  tags[n++].val = self->unkD14;
    tags[n].tag = 0x4C;  tags[n++].val = self->unkD18;
    tags[n].tag = 0x4D;  tags[n++].val = self->unkD1C;
    self->unk910 = func_00187CB8(0, self->unk58, tags, n);
}
