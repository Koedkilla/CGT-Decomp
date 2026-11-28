typedef struct Node {
    s32 id;              /* 0x00 */
    u8 pad4[0x20];
    struct Node *next;   /* 0x24 */
} Node;

typedef struct List {
    s32 unk0;            /* 0x00 */
    s32 count;           /* 0x04 */
    Node *head;          /* 0x08 */
    Node *tail;          /* 0x0C */
    void *unk10;         /* 0x10 */
} List;

extern "C" {
extern u8 D_00643B98[];
extern char D_00605100[];
extern char D_00605108[];
void *memset(void *, int, unsigned int) __attribute__((alias("func_004C7374")));
void func_0054B628(void *pool, Node **node);
void func_00359AB8(Node *node, void *stream);
void func_00359F00(List *list, char *name);
void func_00376EB8(void *buf, s32 size, s32 count, void *stream);
Node *func_00359FF0(List *list, char *name);
}

struct ListHeader {
    u8 pad0[0x44];
    s32 count;           /* 0x44 */
    ListHeader() { memset(this, 0, sizeof(ListHeader)); }
};

extern "C" void func_00359E90(List *list)
{
    Node *node;
    Node *next;

    node = list->head;
    while (node != 0) {
        next = node->next;
        func_0054B628(D_00643B98, &node);
        node = next;
    }
    list->count = 0;
    list->head = 0;
    list->tail = 0;
    func_00359F00(list, D_00605100);
}

extern "C" s32 func_00359F30(List *list, void *stream)
{
    char sig[8];
    s32 i;

    memset(sig, 0, sizeof(sig));
    func_00376EB8(sig, sizeof(sig), 1, stream);
    ListHeader hdr;
    func_00376EB8(&hdr, sizeof(hdr), 1, stream);
    for (i = 0; i < hdr.count; i++) {
        func_00359AB8(func_00359FF0(list, D_00605108), stream);
    }
    return 1;
}
