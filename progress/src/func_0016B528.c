typedef struct NgNode NgNode;
struct NgNode {
    NgNode *next;
};

typedef struct Slot28 {
    u8 *pkt;
    u8 pad4[0x20 - 0x4];
    s16 unk20;
    s16 unk22;
    u8 pad24[0x28 - 0x24];
} Slot28;

typedef struct NgState {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
} NgState;

extern Slot28 D_F7CA30[];
extern NgState D_0033A6A8;

void func_0011A850(void *);
void func_0016C4B8(NgNode *, s32, s32, s32);

void func_0016B528(NgNode *p, s32 a, s32 b, s32 c) {
    if (p->next != NULL) {
        func_0016B528(p->next, a, b, c);
    }
    func_0016C4B8(p, a, b, c);
}

void func_0016B5F0(s32 x0, s32 y0, s32 x1, s32 y1, s32 *l, s32 *t, s32 *r, s32 *b) {
    s32 tmp;

    if (x1 < x0) {
        tmp = x0;
        x0 = x1;
        x1 = tmp;
    }
    if (y1 < y0) {
        tmp = y0;
        y0 = y1;
        y1 = tmp;
    }
    if (*r < *l) {
        tmp = *l;
        *l = *r;
        *r = tmp;
    }
    if (*b < *t) {
        tmp = *t;
        *t = *b;
        *b = tmp;
    }
    if (*l < x0) {
        *l = x0;
    }
    if (*t < y0) {
        *t = y0;
    }
    if (x1 < *r) {
        *r = x1;
    }
    if (y1 < *b) {
        *b = y1;
    }
}

void func_0016B790(s32 *r, s32 *g, s32 *b, u8 *c0, u8 *c1, s32 x, s32 x0, s32 x1) {
    s32 d1;
    s32 d0;
    s32 n;

    if (x1 == x0) {
        *r = (c0[0] + c1[0]) >> 1;
        *g = (c0[1] + c1[1]) >> 1;
        *b = (c0[2] + c1[2]) >> 1;
        return;
    }
    d0 = x - x0;
    d1 = x1 - x;
    n = x1 - x0;
    *r = (c1[0] * d0 + c0[0] * d1) / n;
    *g = (c1[1] * d0 + c0[1] * d1) / n;
    *b = (c1[2] * d0 + c0[2] * d1) / n;
}

void func_00196C50(s32 idx) {
    Slot28 *slot = &D_F7CA30[idx];
    NgState *s;

    func_0011A850(slot->pkt + 0x10);
    s = &D_0033A6A8;
    s->unk18 = slot->unk20;
    s->unk1C = slot->unk22;
}
