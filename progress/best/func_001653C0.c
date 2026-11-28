typedef struct NgRGBA {
    u8 r, g, b, a;
} NgRGBA;

typedef union NgColor4 {
    long l[2];
    NgRGBA c[4];
} NgColor4;

typedef struct NgTag {
    s32 tag;
    long data;
} NgTag;

typedef struct NgFade {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
} NgFade;

extern NgColor4 D_003250A0[];

void func_001294B8(NgColor4 *, NgColor4 *, NgColor4 *, s32, s32);
s32 func_0016C7F8(s32, NgTag *, s32);

void func_001653C0(s32 arg0, NgFade *arg1)
{
    NgColor4 c0;
    NgColor4 c1;
    NgColor4 out;
    NgTag tags[4];
    s32 i;
    s32 n = 0;

    c1 = D_003250A0[8];
    c0 = D_003250A0[8];
    for (i = 0; i < 4; i++) {
        ((u8 *)&c0)[i * 4 + 3] = 0x60;
        ((u8 *)&c1)[i * 4 + 3] = 0;
    }
    func_001294B8(&out, &c1, &c0, arg1->unk1C, arg1->unkC);
    tags[n].data = (long)&out;
    tags[n].tag = 0x61;
    n++;
    tags[n].data = (long)&out;
    tags[n].tag = 0x5C;
    n++;
    func_0016C7F8(arg0, tags, n);
}
