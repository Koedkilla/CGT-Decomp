/* identical to func_004DD3C0 (matched), with its names changed by decompdecomp */
typedef struct TmNode {
    struct TmNode *next;   /* 0x00 */
    struct TmNode *prev;   /* 0x04 */
    volatile s32 id;       /* 0x08 */
    s32 unkC;              /* 0x0C */
    unsigned long unk10;   /* 0x10 */
    unsigned long unk18;   /* 0x18 */
    unsigned long unk20;   /* 0x20 */
    void *handler;         /* 0x28 */
    void *arg;             /* 0x2C */
} TmNode;

typedef struct {
    unsigned long overflows; /* 0x00 */
    s32 unk8;
    volatile s32 seq;        /* 0x0C */
    volatile s32 used;       /* 0x10 */
    TmNode *free;            /* 0x14 */
    TmNode *head;            /* 0x18 */
    s32 current;             /* 0x1C */
} TmState;

extern char D_0057CFC8[];

static inline TmState *tm_state(void)
{
    return (TmState *)(D_0057CFC8 + 8);
}

/* Allocate an alarm slot from the free list; returns its id or 0x80008005 when none is free. */
s32 func_001AFE10(void)
{
    TmNode *a = tm_state()->free;

    if (a == NULL) {
        return 0x80008005;
    }
    tm_state()->used++;
    tm_state()->free = a->next;
    a->handler = NULL;
    a->unkC = 0;
    a->unk18 = 0;
    tm_state()->seq++;
    a->id = ((tm_state()->seq << 1) & 0x3FE) | 1;
    return ((s32)a << 4) | a->id;
}
