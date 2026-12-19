
typedef struct HNode { struct HNode *next; volatile s32 id; s32 (*fn)(s32, s32, s32, s32); s32 arg; } HNode;
extern HNode *D_00F85280;
static inline void node_free(HNode *n) { HNode *tmp = D_00F85280; D_00F85280 = n; n->next = tmp; n->id = 0; }
s32 func_001B0818(s32 a0, s32 a1, s32 a2, HNode *node) {
    s32 r = node->fn(((s32)node << 4) | (a0 & 0xFE) | 1, a1, a2, node->arg);
    if (r == 0) { node_free(node); return -1; }
    return r;
}

extern s32 D_00F63AF0[];
extern s32 D_00F63AF4[];
extern s32 D_00F63AF8[];
extern s32 D_00F63AFC[];
extern s32 D_00F63B00[];
void func_0015EC28(void) {
    D_00F63AF0[0] = 0;
    D_00F63AF4[0] = 0;
    D_00F63AF8[0] = 0;
    D_00F63AFC[0] = -1;
    D_00F63B00[0] = -1;
}

typedef struct { char pad0[8]; void (*unk8)(s32); } NetTask;
extern s32 D_00F63AE4[];
void func_0015FA78(void);
void func_0015EBF0(NetTask *arg0) {
    func_0015FA78();
    if (arg0->unk8 != NULL) arg0->unk8(D_00F63AE4[0]);
}

extern s32 func_00330398[];
s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_0013C348(void *);
s32 func_0015EB98(void) {
    s32 r;
    if (func_0015FF00() != 0) return 0;
    r = func_0015FF20();
    D_00F63AE4[0] = r;
    if (r < 0) {
        s32 *p = &func_00330398[0x348 / 4];
        func_0013C348((void *)*p);
        p[0] = 0;
        p[1] = 0;
    }
    return 1;
}
