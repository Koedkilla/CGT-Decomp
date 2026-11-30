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

extern s32 D_00F63B40[];
extern s32 D_00F63B44[];
extern s32 D_00F63B48[];

void func_0015FA98(void) {
    D_00F63B40[0] = 0;
    D_00F63B44[0] = 0;
    D_00F63B48[0] = 0;
}

s32 func_0015F638(s32 arg0) {
    switch (arg0) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    }
    return 4;
}

typedef struct S15F4E0 {
    s32 unk0;
    s32 unk4;
    void (*unk8)(s32);
} S15F4E0;

extern s32 D_00F63B08[];
void func_0015FA78(S15F4E0 *);

void func_0015F4E0(S15F4E0 *arg0) {
    func_0015FA78(arg0);
    if (arg0->unk8 != NULL) {
        arg0->unk8(D_00F63B08[0]);
    }
}
