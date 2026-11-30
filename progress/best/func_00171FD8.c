typedef struct HNode {
    struct HNode *next;
    volatile s32 id;
    s32 (*fn)(s32, s32, s32, s32);
    s32 arg;
} HNode;

extern HNode *D_00F85280;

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

typedef struct NgObj {
    u8 pad0[0x9A8];
    s32 unk9A8;
    u8 pad9AC[0x9D0 - 0x9AC];
    u8 unk9D0[4];
} NgObj;

extern s32 D_003315E8;
NgObj *func_0016CE98(s32 id);
s32 func_0016AFC8(NgObj *obj, s32 arg);

s32 func_001720A8(s32 id) {
    NgObj *obj = func_0016CE98(id);
    s32 *p;

    if (obj == NULL || func_0016AFC8(obj, D_003315E8) == 0) {
        return 0;
    }
    p = &obj->unk9A8;
    if (p == NULL) {
        return 0;
    }
    return *p != 0;
}

s32 func_00172040(s32 h, s32 id) {
    NgObj *obj = func_0016CE98(id);
    s32 *p;

    if (obj == NULL || func_0016AFC8(obj, D_003315E8) == 0) {
        return 0;
    }
    p = &obj->unk9A8;
    if (p == NULL) {
        return 0;
    }
    return *p == h;
}

s32 func_00171FD8(s32 h) {
    NgObj *obj = func_0016CE98(h);
    s32 *p;

    if (obj == NULL || func_0016AFC8(obj, D_003315E8) == 0) {
        return 0;
    }
    p = &obj->unk9A8;
    if (p == NULL) {
        return 0;
    }
    return *p == h;
}
