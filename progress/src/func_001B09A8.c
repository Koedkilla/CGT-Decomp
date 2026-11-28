typedef struct HNode {
    struct HNode *next;
    volatile s32 id;
    s32 (*fn)(s32, s32, s32, s32);
    s32 arg;
} HNode;

/* static of this library file: no name in the map, it resolves by address */
extern HNode *D_00F85280;        /* free list of handle nodes */

s32 func_001AFE10(void);
s32 func_001B0068(s32);
s32 func_001B04A8(s32, s32, s32 (*)(s32, s32, s32, HNode *), HNode *);
s32 func_001B0818(s32 a0, s32 a1, s32 a2, HNode *node);

static inline HNode *node_alloc(void) {
    HNode *n = D_00F85280;

    if (n != NULL) {
        D_00F85280 = n->next;
    }
    return n;
}

static inline void node_free(HNode *n) {
    HNode *tmp = D_00F85280;

    D_00F85280 = n;
    n->next = tmp;
    n->id = 0;
}

s32 func_001B09A8(s32 a0, s32 (*fn)(s32, s32, s32, s32), s32 arg) {
    HNode *node;
    s32 r;

    if (fn == NULL) {
        return 0x80000016;
    }
    node = node_alloc();
    if (node == NULL) {
        return 0x80008005;
    }
    r = func_001AFE10();
    if (r < 0) {
        node_free(node);
        return r;
    }
    node->fn = fn;
    node->arg = arg;
    node->id = r;
    func_001B04A8(r, a0, func_001B0818, node);
    func_001B0068(r);
    return ((s32)node << 4) | (r & 0xFE) | 1;
}
