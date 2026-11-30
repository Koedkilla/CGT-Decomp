typedef struct NgEvent {
    u16 type;
    u8 pad2[6];
    long unk8;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} NgEvent;

s32 ovl_netgui_a_func_00171D88(NgEvent *e)
{
    s32 lo = 0;
    s32 hi = 4;

    if (e->type != 0x11) {
        return 0;
    }
    if (e->unk14 < hi && e->unk14 >= lo) {
        return 1;
    }
    return 0;
}

typedef struct NgRect16 {
    long a;
    long b;
} NgRect16;

typedef struct NgWidget NgWidget;

struct NgWidget {
    u8 pad0[0x50];
    NgWidget *parent;
    u8 pad54[0x98 - 0x54];
    s32 state;
    u8 pad9C[0xB8 - 0x9C];
    s32 rx0;
    s32 ry0;
    s32 rx1;
    s32 ry1;
    u8 padC8[0x5A0 - 0xC8];
    s32 x;
    s32 y;
    s32 unk5A8;
    s32 w;
    s32 h;
    u8 pad5B4[0x5C0 - 0x5B4];
    NgRect16 rect;
    u8 pad5D0[0x5D4 - 0x5D0];
    s32 off;
};

void func_0016EAD8(NgWidget *w)
{
    w->rx0 = w->x;
    w->ry0 = w->y;
    w->rx1 = w->x + w->off * 2 + w->w;
    w->ry1 = w->y + w->off * 2 + w->h;
}

void func_0016E3A8(NgWidget *w, NgRect16 *r)
{
    w->rect = *r;
    w->state = 2;
}

void func_0016EB80(void);
void func_0016D078(NgWidget *parent, NgWidget *w);

void func_0016E358(NgWidget *w, s32 off)
{
    w->off = off;
    func_0016EB80();
    if (w->parent != NULL) {
        func_0016D078(w->parent, w);
    }
}
