/* identical to func_001A68E8 (matched), with its names changed by decompdecomp */
typedef struct Ring {
    s32 size;
    s32 count;
    u8 *rd;
    u8 *wr;
    u8 data[1];
} Ring;

typedef struct {
    u8 type;
    u8 data;
} KeyEvent;

typedef struct {
    s32 unk0;
    s32 wr;
    KeyEvent ev[0x200];
} KeyQueue;

typedef struct {
    u16 len;
    u16 rsvd;
    u16 proto;
    u8 src;
    u8 dest;
    s32 unk8;
} Deci2Hdr;

typedef struct {
    s32 s;
    s32 wlen;
    s32 rlen;
    s32 writing;
    Deci2Hdr *wbuf;
    u8 *rbuf;
    Ring *queue;
} Deci2Dev;

extern Ring D_F7F240;
extern KeyQueue D_F7EE18;
extern s32 func_0033AFA8[];
extern Deci2Dev D_F7F350;
extern u8 D_F7F380[];
extern u8 D_F7F4C0[];

void func_001A5610(s32);
void func_001A5860(s32);
s32 func_001B0E18(s32, void *, void (*)(s32, s32, void *));
void ovl_netgui_a_func_001A6968(s32, s32, void *);

void func_004D63D8(Ring *r) {
    u8 *p;
    s32 n;

    n = r->count + 1;
    p = r->wr + 1;
    r->count = n;
    r->wr = p;
    if (p == (u8 *)r + (r->size + 0x10)) {
        r->wr = (u8 *)r + 0x10;
    }
}

Ring *ovl_netgui_a_func_001A68C0(s32 size) {
    D_F7F240.size = size;
    D_F7F240.rd = D_F7F240.data;
    D_F7F240.count = 0;
    D_F7F240.wr = D_F7F240.data;
    return &D_F7F240;
}

s32 ovl_netgui_a_func_001A6540(u32 c) {
    s32 i;

    if (c >= 0x80 || func_0033AFA8[0x92] == 0) {
        return -1;
    }
    i = D_F7EE18.wr & 0x1FF;
    D_F7EE18.wr = i + 1;
    D_F7EE18.ev[i].type = 1;
    D_F7EE18.ev[i].data = c;
    func_001A5610(((s32 *)&D_F7EE18)[-2]);
    return c;
}

s32 func_001A6D48(void) {
    Deci2Hdr *hdr;

    func_001A5860(0);
    D_F7F350.s = func_001B0E18(0x210, &D_F7F350, ovl_netgui_a_func_001A6968);
    if (D_F7F350.s < 0) {
        return 0;
    }
    D_F7F350.writing = 0;
    D_F7F350.wlen = 0;
    D_F7F350.rlen = 0;
    D_F7F350.rbuf = (u8 *)((u32)D_F7F4C0 | 0x20000000);
    hdr = (Deci2Hdr *)((u32)D_F7F380 | 0x20000000);
    D_F7F350.wbuf = hdr;
    hdr->proto = 0x210;
    hdr->src = 0x45;
    hdr->dest = 0x48;
    hdr->unk8 = 0;
    hdr->rsvd = 0;
    D_F7F350.queue = ovl_netgui_a_func_001A68C0(0x100);
    return 1;
}
