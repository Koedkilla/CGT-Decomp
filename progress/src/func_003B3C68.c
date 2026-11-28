typedef struct {
    void *bufA;        /* 0x00 */
    void *bufB;        /* 0x04 */
    s32 unk8;          /* 0x08 */
    s32 unkC;          /* 0x0C */
    s32 unk10;         /* 0x10 */
    s32 unk14;         /* 0x14 */
    s32 count;         /* 0x18 */
    s32 capacity;      /* 0x1C */
    s32 unk20;         /* 0x20 */
    s32 unk24;         /* 0x24 */
    s32 *slots;        /* 0x28 */
    s32 unk2C;         /* 0x2C */
    s32 numSlots;      /* 0x30 */
} PoolMgr;

typedef struct {
    s32 unk0;                  /* 0x00 */
    s32 unk4;                  /* 0x04 */
    void (*fn8)();             /* 0x08 */
    void (*fnC)();             /* 0x0C */
    void (*fn10)();            /* 0x10 */
    s32 unk14;                 /* 0x14 */
    void (*fn18)();            /* 0x18 */
    s32 unk1C;                 /* 0x1C */
    s32 unk20;                 /* 0x20 */
    void (*fn24)();            /* 0x24 */
} NodeTypeDesc;

typedef struct {
    s32 unk0;
    s32 unk4;
} Pair3B2;

typedef struct {
    u8 pad0[0x30];
    f32 unk30;         /* 0x30 */
} DrawCtx;

typedef struct {
    void **items;      /* 0x00 */
    s32 count;         /* 0x04 */
} ItemList;

extern PoolMgr D_0065E800;
extern s32 D_0065E7F0[];

void func_003B2890(void);
void func_003AF708(void);
void func_003AF748(NodeTypeDesc *);
void func_003B1800();
void func_003B19B8();
void func_003B1A30();
void func_003B1A50();
s32 func_003B40B0(void *, DrawCtx *);

void func_003B2858(void) {
    PoolMgr *m = &D_0065E800;

    m->unk10 = 0;
    m->unk8++;
    m->unkC = m->unk8 & 1;
    func_003B2890();
}

void func_003B2FA8(Pair3B2 *p) {
    p->unk4 = 0;
    p->unk0 = 0;
}

void func_003B1738(void) {
    NodeTypeDesc desc;

    if (D_0065E7F0[0] == 0) {
        func_003AF708();
        desc.unk0 = 1;
        desc.unk4 = 0x100;
        desc.fn8 = func_003B1800;
        desc.fnC = func_003B1A30;
        desc.fn10 = func_003B19B8;
        desc.unk14 = 0;
        desc.fn18 = func_003B1A50;
        desc.unk20 = 0;
        desc.unk1C = 0;
        desc.fn24 = 0;
        func_003AF748(&desc);
    }
    D_0065E7F0[0]++;
}

s32 func_003B3C68(ItemList *l, DrawCtx *ctx) {
    s32 i;
    s32 sum;

    if (l->count == 0) {
        return 0;
    }
    ctx->unk30 = 1.0f;
    sum = 0;
    for (i = 0; i < l->count; i++) {
        sum += func_003B40B0(l->items[i], ctx);
    }
    return sum;
}
