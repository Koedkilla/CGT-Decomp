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

void func_0016B0F0(void *a, void *b, s32 c);
void func_001691F0(u8 *a) {
    func_0016B0F0(a, a + 0x148, 1);
}

s32 func_0013C418(s32 id);
s32 func_001308D0(s32 a, void *buf);
extern s32 D_00F66DB8[];
void func_00167030(void) {
    s32 buf[4];
    D_00F66DB8[0] = func_001308D0(func_0013C418(0x13F), buf);
}

s32 func_0015E268(void);
void func_00166D28(s32 a);
void func_00166EB0(s32 a);
extern s32 D_00325044[];
void func_00166FA0(s32 id) {
    s32 mode;
    if (id < 0) {
        mode = func_0015E268();
        if (!(D_00325044[0] & 4) && mode != 3) {
            func_00166D28(id);
        } else {
            func_00166EB0(-1);
        }
    } else {
        func_00166D28(id);
    }
}
