/* identical to func_001AF848 (matched), with its names changed by decompdecomp */
typedef struct TmNode {
    struct TmNode *next;   /* 0x00 */
    struct TmNode *prev;   /* 0x04 */
    s32 unk8;
    s32 unkC;
    unsigned long unk10;   /* 0x10 */
    unsigned long unk18;   /* 0x18 */
    unsigned long unk20;   /* 0x20 */
} TmNode;

typedef struct {
    unsigned long overflows; /* 0x00 */
    s32 unk8;
    s32 unkC;
    s32 unk10;
    TmNode *free;          /* 0x14 */
    TmNode *head;          /* 0x18: alarms sorted by expiry */
    s32 current;           /* 0x1C: alarm being dispatched, -1 = none */
} TmState;

extern char D_0057CFC8[];

static inline TmState *tm_state(void)
{
    return (TmState *)(D_0057CFC8 + 8);
}

void func_004DCBE0(u32);
void func_004DCBF0(u32);

/* Re-arm Timer 2's compare for the earliest alarm (alarms closer than 0x7333 merged). */
void func_004DCDF8(unsigned long now)
{
    TmState *st = tm_state();
    TmNode *p = st->head;
    unsigned long t, t2;
    u32 mode;
    s32 c;

    if (st->current >= 0)
        return;
    mode = *(vu32 *)0x10001010;
    if (p == NULL) {
        func_004DCBF0(0);
        func_004DCBE0(mode & ~0x800);
        return;
    }
    t = p->unk20 + p->unk10 - p->unk18;
    for (p = p->next; p != NULL; p = p->next) {
        t2 = p->unk20 + p->unk10 - p->unk18;
        if (t2 < t + 0x7333)
            t = t2;
        else
            break;
    }
    c = mode & 3;
    if ((long)(t - now) < 0x7333) {
        func_004DCBF0(*(vu32 *)0x10001000 + (0x7333UL >> (c * 4)));
        func_004DCBE0(mode & ~0x800);
        return;
    }
    func_004DCBE0(mode & ~0x800);
    func_004DCBF0(t >> (c * 4));
}
