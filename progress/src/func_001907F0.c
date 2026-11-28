/* identical to func_00186580 (matched), with its names changed by decompdecomp */
typedef struct W838F0 {
    u8 pad0[0x920];
    s32 unk920;
    s32 unk924;
    s32 unk928;
    s32 unk92C;
    s32 unk930;
    s32 unk934;
    s32 unk938;
    s32 unk93C;
} W838F0;

extern void (*func_003331E0[])(void);
void func_0016CF88(s32, s32);

void func_001838F0(W838F0 *w, s32 arg1) {
    func_003331E0[0x1B8 / 4]();
    func_0016CF88(w->unk92C, arg1);
    func_0016CF88(w->unk920, arg1);
    func_0016CF88(w->unk924, arg1);
    func_0016CF88(w->unk928, arg1);
    func_0016CF88(w->unk930, arg1);
    func_0016CF88(w->unk934, arg1);
    func_0016CF88(w->unk938, arg1);
    func_0016CF88(w->unk93C, arg1);
}

typedef struct Tag {
    s32 tag;
    long val;
} Tag;

typedef struct W86580 {
    u8 pad0[0x918];
    s32 unk918;
    u8 pad91C[0x960 - 0x91C];
    u8 unk960[0x984 - 0x960];
    s32 unk984;
    s32 unk988;
    u8 pad98C[0x9C0 - 0x98C];
    u8 unk9C0[0x10];
    u8 unk9D0[0x10];
    u8 unk9E0[0x10];
    u8 unk9F0[0x10];
    u8 unkA00[0x10];
} W86580;

s32 func_0016C7F8(s32, Tag *, s32);

void func_001907F0(W86580 *w) {
    Tag tags[8];

    if (w->unk988 == 0) {
        if (w->unk918 == 0) {
            tags[0].tag = 0x6A;
            tags[0].val = (long)w->unk9D0;
            tags[1].tag = 0x39;
            tags[1].val = (long)w->unk9F0;
            tags[4].tag = 0xC8;
            tags[4].val = (long)w->unk960;
        } else {
            tags[0].tag = 0x6A;
            tags[0].val = (long)w->unk9C0;
            tags[1].tag = 0x39;
            tags[1].val = (long)w->unk9E0;
            tags[4].tag = 0xC8;
            tags[4].val = (long)w->unkA00;
        }
        func_0016C7F8(w->unk984, tags, 2);
    }
}

void func_001714C0(void *, s32);

void func_00186838(u8 *w) {
    func_001714C0(w + 0xA3C, 1);
}

typedef struct W86AE8 {
    u8 pad0[0x5A0];
    s32 unk5A0;
    s32 unk5A4;
    u8 pad5A8[0x5D4 - 0x5A8];
    s32 unk5D4;
    u8 pad5D8[0xA30 - 0x5D8];
    s32 unkA30;
    u8 padA34[0xA40 - 0xA34];
    s32 unkA40;
    s32 unkA44;
} W86AE8;

void func_0016CA68(s32, s32, s32);

void func_00186AE8(W86AE8 *w) {
    func_0016CA68(w->unkA30, w->unk5A0 + w->unk5D4 + w->unkA40, w->unk5A4 + w->unk5D4 + w->unkA44);
}
