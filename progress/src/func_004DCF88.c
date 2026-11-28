/* identical to func_001AF9D8 (matched), with its names changed by decompdecomp */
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
    s32 current;           /* 0x1C */
} TmState;

extern char D_0057CFC8[];

static inline TmState *tm_state(void)
{
    return (TmState *)(D_0057CFC8 + 8);
}

/* Insert an alarm into the active list, sorted by expiry (unk20 + unk10 - unk18). */
void func_004DCF88(TmNode *n)
{
    TmNode *prev = NULL;
    TmNode *cur;
    unsigned long key = n->unk20 + n->unk10 - n->unk18;

    cur = tm_state()->head;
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
        tm_state()->head = n;
}
