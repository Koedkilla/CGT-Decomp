/* identical to func_001AFA60 (matched), with its names changed by decompdecomp */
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
    s32 unk14;
    TmNode *head;          /* 0x18 */
} TmState;

extern char func_0033C230[];
extern char D_0057CFD8[];

s32 func_001AEBE8(void);
s32 func_001AEC38(void);
void func_001AF4D8(u32);

TmNode *func_004DD010(TmNode *n)
{
    TmNode *next = n->next;

    if (n->prev != NULL)
        n->prev->next = next;
    else
        *(TmNode **)(D_0057CFD8 + 0x10) = next;
    if (next != NULL)
        next->prev = n->prev;
    n->prev = NULL;
    return next;
}

void func_001AF9D8(TmNode *n)
{
    TmState *st = (TmState *)(func_0033C230 + 8);
    TmNode *prev = NULL;
    TmNode *cur;
    unsigned long key = n->unk20 + n->unk10 - n->unk18;

    cur = st->head;
    while (cur != NULL) {
        if (key < cur->unk20 + cur->unk10 - cur->unk18)
            break;
        prev = cur;
        cur = cur->next;
    }
    n->prev = prev;
    n->next = cur;
    if (cur != NULL)
        cur->prev = n;
    if (prev != NULL)
        prev->next = n;
    else
        st->head = n;
}

s32 func_001AF7C8(void)
{
    s32 oldei = func_001AEBE8();
    u32 mode = *(vu32 *)0x10001010;

    if (!(mode & 0x80)) {
        if (oldei)
            func_001AEC38();
        return 0;
    }
    func_001AF4D8(mode & ~0xC80);
    if (oldei)
        func_001AEC38();
    return 1;
}

unsigned long func_001AFD40(void)
{
    unsigned long count = *(vu32 *)0x10001000;
    u32 mode = *(vu32 *)0x10001010;
    unsigned long hi = *(unsigned long *)(func_0033C230 + 8);
    long shift;
    u32 clks;

    if (mode & 0x800) {
        count = *(vu32 *)0x10001000;
        hi++;
    }
    clks = mode & 3;
    shift = clks ? 2 : 0;
    return (count | (hi << 16)) << (shift << clks);
}
