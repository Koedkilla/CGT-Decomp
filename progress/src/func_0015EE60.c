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

typedef struct NetCbObj {
    u8 pad0[8];
    void (*cb)(s32);
} NetCbObj;

extern s32 D_00F63AF0[];
extern s32 D_00F63B04[];
extern s32 D_00F63B08[];
extern s32 D_00F63B0C[];
extern s32 D_00F63B10[];
extern void *D_003306E8[];
extern void *D_003306EC[];
extern void *D_003306F0[];
extern s32 D_003306F4[];
extern s32 D_003306F8[];
extern s32 D_003306FC[];

void func_0015FA78(void);
s32 func_0015FF00(void);
s32 func_0015FF20(void);

s32 func_0015EDF0(void)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_00F63AF0[0] = func_0015FF20();
    return 1;
}

void func_0015EE28(NetCbObj *obj)
{
    func_0015FA78();
    if (obj->cb != NULL) {
        obj->cb(D_00F63AF0[0]);
    }
}

void func_0015EE60(void)
{
    D_00F63B04[0] = 0;
    D_00F63B08[0] = 0;
    D_00F63B0C[0] = 0;
    D_00F63B10[0] = 0;
    D_003306E8[0] = NULL;
    D_003306EC[0] = NULL;
    D_003306F0[0] = NULL;
    D_003306F4[0] = 0;
    D_003306F8[0] = 0;
    D_003306FC[0] = 0;
}
