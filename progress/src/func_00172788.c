/* Net GUI overlay (segment ovl_netgui_a): list nodes, a rect copy and a forward to the parent class. */
typedef void (*NgApiFn)(void);
extern u8 func_00332C90[];   /* overlay data: the parent class's function table */

typedef struct {
    long a;
    long b;
} NgRect16;

typedef struct NgNode {
    s32 unk0;
    s32 unk4;
    struct NgNode *next;
    struct NgNode *prev;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} NgNode;

void *func_0013C380(s32 size);

/* copies the 16-byte rect that *src points to */
void func_00172628(NgRect16 *dst, NgRect16 **src) {
    *dst = **src;
}

/* allocates a list node for `data` and links it in front of node b */
NgNode *func_001726F8(s32 data, NgNode *b) {
    NgNode *prev = b->prev;
    NgNode *n = func_0013C380(sizeof(NgNode));

    if (n == NULL) {
        return NULL;
    }
    n->next = b;
    n->prev = prev;
    b->prev = n;
    n->unk10 = data;
    n->unk0 = 1;
    prev->next = n;
    return n;
}

/* unlink node b and insert it right before node a */
void func_00172788(NgNode *a, NgNode *b) {
    NgNode *next = b->next;

    next->prev = b->prev;
    b->prev->next = next;
    a->prev->next = b;
    b->prev = a->prev;
    b->next = a;
    a->prev = b;
}

void func_001794D0(void) {
    (*(NgApiFn *)(func_00332C90 + 0x100))();
}
