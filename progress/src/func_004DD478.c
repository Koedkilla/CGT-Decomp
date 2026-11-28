/* identical to func_001AFEC8 (matched), with its names changed by decompdecomp */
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
    volatile s32 current;    /* 0x1C */
} TmState;

extern char D_0057CFC8[];

static inline TmState *tm_state(void)
{
    return (TmState *)(D_0057CFC8 + 8);
}

void func_004DD010(TmNode *a);
unsigned long func_001AFD40(void);
void func_001AF9D8(TmNode *a);
void func_001AF848(unsigned long t);

/* Free a timer counter: returns 0, 0x80008002 for a bad id, 0x80000010 for the counter whose handler runs. */
s32 func_004DD478(s32 id)
{
    TmNode *a = (TmNode *)(((u32)id >> 10) << 6);

    if (id < 0 || (id & 0x3FF) != a->id) {
        return 0x80008002;
    }
    if (tm_state()->current == id) {
        return 0x80000010;
    }
    if (a->unkC & 2) {
        func_004DD010(a);
    }
    a->id = 0;
    a->unkC = 0;
    a->next = tm_state()->free;
    tm_state()->free = a;
    tm_state()->used--;
    return 0;
}

/* Start a timer counter: returns 0, or 1 when it already runs. */
s32 func_001B0068(s32 id)
{
    TmNode *a = (TmNode *)(((u32)id >> 10) << 6);
    unsigned long t;

    if (id < 0 || (id & 0x3FF) != a->id) {
        return 0x80008002;
    }
    if (tm_state()->current == id) {
        return 0x80000010;
    }
    if (a->unkC & 1) {
        return 1;
    }
    t = func_001AFD40();
    a->unk10 = t;
    a->unkC |= 1;
    if (a->unkC & 2) {
        func_001AF9D8(a);
        func_001AF848(t);
    }
    return 0;
}
