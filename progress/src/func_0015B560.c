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
    s32 r = node->fn(((s32)node << 4) | (a0 & 0xFE) | 1, a1, a2, node->arg);
    if (r == 0) {
        node_free(node);
        return -1;
    }
    return r;
}

extern void (*D_00F60EFC[])(void);
extern void (*D_00F60EF8[])(void);
extern void (*D_00F60EF4[])(void);

void func_0015B588(void) {
    if (D_00F60EFC[0] != 0) {
        D_00F60EFC[0]();
    }
}
void func_0015B560(void) {
    if (D_00F60EF8[0] != 0) {
        D_00F60EF8[0]();
    }
}
void func_0015B538(void) {
    if (D_00F60EF4[0] != 0) {
        D_00F60EF4[0]();
    }
}
