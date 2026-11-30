typedef struct HNode { struct HNode *next; volatile s32 id; s32 (*fn)(s32, s32, s32, s32); s32 arg; } HNode;
extern HNode *D_00F85280;
static inline void node_free(HNode *n) { HNode *tmp = D_00F85280; D_00F85280 = n; n->next = tmp; n->id = 0; }
s32 func_001B0818(s32 a0, s32 a1, s32 a2, HNode *node) {
    s32 r;
    r = node->fn(((s32)node << 4) | (a0 & 0xFE) | 1, a1, a2, node->arg);
    if (r == 0) {
        node_free(node);
        return -1;
    }
    return r;
}

extern s32 D_00330754[];
extern char D_0037C460[];
s32 func_001AC318(char *name, void *buf);
void func_00165990(void) {
    char buf[64];
    D_00330754[0] = func_001AC318(D_0037C460, buf);
}

extern s32 D_00330738[];
void func_001656E8(s32 i);
void func_00165920(s32 *src) {
    s32 i;
    for (i = 0; i < 4; i++) {
        D_00330738[i] = src[i];
        func_001656E8(i);
    }
}

extern s32 D_00F66D60[];
void func_001655A0(void);
void func_001656E0(void);
void func_00165768(void) {
    s32 v = D_00F66D60[0];
    if (v >= 0) {
        if (v < 2) {
            func_001655A0();
            return;
        }
    }
    func_001656E0();
}
