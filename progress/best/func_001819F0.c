typedef struct Tag {
    s32 tag;
    union {
        long l;
        float f;
    } val;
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
    u8 pad5B4[0x5D4 - 0x5B4];
    s32 unk5D4;
    s32 unk5D8;
    s32 unk5DC;
    u8 pad5E0[0x910 - 0x5E0];
    s32 unk910;
    s32 unk914;
    s32 unk918;
    s32 unk91C;
    s32 unk920;
    s32 unk924;
    u8 unk928[0x950 - 0x928];
    u8 unk950[0x10];
    u8 unk960[0x20];
    u8 unk980[0x10];
    u8 unk990[0x10];
    u8 unk9A0[0x10];
    s32 unk9B0;
    u8 pad9B4[0x9C0 - 0x9B4];
    u8 unk9C0[0x10];
    s32 unk9D0;
    s32 unk9D4;
    s32 unk9D8;
    s32 unk9DC;
    s32 unk9E0;
    s32 unk9E4;
    s32 unk9E8;
    s32 unk9EC;
    s32 unk9F0;
    s32 unk9F4;
    void *unk9F8;
    s32 unk9FC;
    f32 unkA00;
    s32 unkA04;
    s32 unkA08;
    s32 unkA0C;
    s32 unkA10;
    s32 unkA14;
    s32 unkA18;
    s32 unkA1C;
    s32 unkA20;
    s32 unkA24;
    s32 unkA28;
} W;

void func_00190AF0(void *);
s32 func_00187CB8(s32, void *, Tag *, s32);
s32 func_00174278(s32, void *, Tag *, s32);

/* tag list entry: tag first, then value, running index */
#define T(t, v) tags[n].tag = (t); tags[n].val.l = (v); n++

void func_001819F0(W *w) {
    Tag tags[64];
    s32 n;
    void *a;
    void *b;

    w->unk920 = 0;
    w->unk4D0 = 2;
    func_00190AF0(w->unk928);
    n = 0;
    T(9, w->unk5A0 + w->unk5D4);
    T(0xB, w->unk5A4 + w->unk5D4);
    T(0x15, 0);
    T(0x3A, w->unk9D0);
    T(0xE, w->unk5AC);
    T(0x10, w->unk5B0);
    T(0x1A, w->unk5DC);
    T(0x49, w->unk9F4);
    T(0x48, w->unk9B0);
    T(0x43, w->unk9E4);
    T(0x44, w->unk9E8);
    T(0x45, w->unk9EC);
    T(0x46, w->unk9F0);
    T(0x3C, w->unk9D4);
    T(0x3E, w->unk9D8);
    T(0x40, w->unk9DC);
    T(0x42, w->unk9E0);
    T(0x4A, w->unkA14);
    T(0x4B, w->unkA18);
    T(0x4C, w->unkA1C);
    T(0x4D, w->unkA20);
    if (w->unk91C == 0) {
        a = w->unk9A0;
        b = w->unk990;
    } else {
        a = w->unk960;
        b = w->unk950;
    }
    T(0x39, (u32)a);
    T(0x12, (u32)b);
    w->unk910 = func_00187CB8(0, w->unk58, tags, n);

    n = 0;
    if (w->unk9F8 == NULL) {
        T(0xC6, (s32)w->unk58);
    } else {
        T(0xC6, (s32)w->unk9F8);
    }
    T(0xD6, w->unk9FC);
    T(9, 0);
    T(0xB, 0);
    T(0xE, 0);
    T(0x10, 0);
    T(0x29, 0);
    T(0x13, 0);
    T(0xD4, 1);
    T(0x3C, w->unk9D4);
    T(0x3E, w->unk9D8);
    T(0xCA, w->unkA0C);
    T(0xCC, w->unkA10);
    T(0x40, 0);
    T(0x42, 0);
    tags[n].tag = 0xC7; tags[n].val.f = w->unkA00; n++;
    T(0xCD, w->unkA04);
    T(0xCE, w->unkA08);
    T(0xD0, w->unkA24);
    T(0xD2, w->unkA28);
    T(0xC8, (u32)(w->unk91C == 0 ? w->unk9C0 : w->unk980));
    w->unk914 = func_00174278(0, w->unk58, tags, n);
    w->unk9FC = 0;
    w->unk9F8 = NULL;
}
