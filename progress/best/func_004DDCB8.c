/* identical to func_001B0BB8 (matched), with its names changed by decompdecomp */
typedef struct CmdHandler {
    void (*func)(void *, void *);
    void *data;
    void *gp;
    s32 unkC;
} CmdHandler;

typedef struct HNode {
    struct HNode *next;
    s32 id;
} HNode;

/* statics of this library file: no names in the map, they resolve by address */
extern CmdHandler *D_0033C258;   /* user handler table */
extern s32 D_0033C25C;           /* number of entries in it */
extern CmdHandler D_F85288[32];  /* system handler table */
extern HNode *D_00F85280;        /* free list of handle nodes */

void func_004C7374(void *, s32, u32); /* memset */
s32 func_001AEBE8(void);              /* DI: nonzero if interrupts were on */
void func_001AEC38(void);             /* EI */
void func_001AFF68(s32);

s32 func_001B0A98(s32 id) {
    HNode *node = (HNode *)(((u32)id >> 8) << 4);
    s32 di = func_001AEBE8();

    if (id < 0 || ((id ^ node->id) & 0xFF) != 0) {
        if (di) {
            func_001AEC38();
        }
        return 0x80008002;
    }
    func_001AFF68(node->id);
    node->next = D_00F85280;
    D_00F85280 = node;
    node->id = 0;
    if (di) {
        func_001AEC38();
    }
    return 0;
}

void func_004DDCB8(void) {
    D_0033C258 = NULL;
    D_0033C25C = 0;
    func_004C7374(D_F85288, 0, sizeof(D_F85288));
}

s32 func_001B0D18(u32 id) {
    CmdHandler *tbl;
    u32 n;

    if (id & 0x80000000) {
        tbl = D_F85288;
        id &= 0x7FFFFFFF;
        n = 32;
    } else {
        tbl = D_0033C258;
        n = D_0033C25C;
    }
    if (id >= n) {
        return -0x69;
    }
    tbl[id].func = NULL;
    return 0;
}
