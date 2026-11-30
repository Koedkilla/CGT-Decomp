typedef struct HNode {
    struct HNode *next;
    volatile s32 id;
    s32 (*fn)(s32, s32, s32, s32);
    s32 arg;
} HNode;

/* GS/DMA packet buffer of the net GUI: base points at a 16-byte end tag (0x70000000, 0, 0, 0) */
typedef struct NgPkt {
    u32 *base;
    u32 *cur;
    s32 size;
} NgPkt;

extern HNode *D_00F85280;

u32 *func_001975F8(s32 size);
void func_00197708(u32 *p);
void func_00197B90(u32 *hdr, s32 words, s32 used);
void *func_00197828(u32 align, s32 size);

static inline void node_free(HNode *n) {
    HNode *tmp = D_00F85280;

    D_00F85280 = n;
    n->next = tmp;
    n->id = 0;
}

s32 func_001B0818(s32 a0, s32 a1, s32 a2, HNode *node) {
    s32 r;

    r = node->fn(((s32)node << 4) | (a0 & 0xFE) | 1, a1, a2, node->arg);
    if (r == 0) {
        node_free(node);
        return -1;
    }
    return r;
}

void func_00197980(NgPkt *this) {
    u32 *p = this->base;

    p[0] = 0x70000000;
    this->cur = p;
    p[2] = 0;
    p[1] = 0;
    p[3] = 0;
}

static inline void NgPkt_Reset(NgPkt *this) {
    u32 *p = this->base;

    p[0] = 0x70000000;
    p[3] = 0;
    p[2] = 0;
    p[1] = 0;
    this->cur = p;
}

s32 func_001978E8(NgPkt *this, s32 size, u32 mask) {
    this->base = func_00197828(0x40, ((size + 3) / 4) << 6);
    if (this->base == NULL) {
        return 1;
    }
    this->size = size;
    this->base = (u32 *)(mask | (u32)this->base);
    NgPkt_Reset(this);
    return 0;
}

/* memalign-style allocation on top of func_001975F8 (block header word at p[-1]) */
void *func_00197828(u32 align, s32 size) {
    u32 *p;
    u32 *q;
    u32 pad;
    u32 words;
    s32 tail;
    s32 head;

    p = func_001975F8(size + align + 1);
    if (align & 3) {
        return NULL;
    }
    if (p == NULL) {
        return NULL;
    }
    pad = align - (u32)p % align;
    if (pad != 0) {
        tail = p[-1] & 0x7FFFFFFF;
        words = pad >> 2;
        q = (u32 *)((u8 *)p + pad);
        tail -= words;
        head = words - 1;
        func_00197B90(q - 1, tail, 1);
        func_00197B90(p - 1, head, 0);
        func_00197708(p);
        p = q;
    }
    return p;
}
