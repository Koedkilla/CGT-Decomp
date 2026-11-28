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

typedef struct ListHeader {
    u8 pad0[0x44];
    s32 count;           /* 0x44 */
} ListHeader;

extern u8 D_00643B98[];
extern s32 D_00561708[];
extern s32 D_00561714[];
extern char D_00605100[];
extern char D_00605108[];

Node *func_0054B800(void *pool);
void func_0054B628(void *pool, Node **node);
void func_00359920(Node *node);
void func_003599A8(Node *node, char *name);
void func_00359AB8(Node *node, void *stream);
void func_00359F00(List *list, char *name);
void func_004C7374(void *dst, s32 c, s32 n);
void func_00376EB8(void *buf, s32 size, s32 count, void *stream);

void func_00359E90(List *list)
{
    Node *node;
    Node *next;

    node = list->head;
    while (node != NULL) {
        next = node->next;
        func_0054B628(D_00643B98, &node);
        node = next;
    }
    list->count = 0;
    list->head = NULL;
    list->tail = NULL;
    func_00359F00(list, D_00605100);
}

s32 func_00359F30(List *list, void *stream)
{
    char sig[8];
    ListHeader hdr;
    s32 i;

    func_004C7374(sig, 0, 8);
    func_00376EB8(sig, 8, 1, stream);
    func_004C7374(&hdr, 0, 0x48);
    func_00376EB8(&hdr, 0x48, 1, stream);
    for (i = 0; i < hdr.count; i++) {
        func_00359AB8(func_00359FF0(list, D_00605108), stream);
    }
    return 1;
}

Node *func_00359FF0(List *list, char *name)
{
    Node *node;

    node = func_0054B800(D_00643B98);
    func_00359920(node);
    D_00561708[0]++;
    D_00561714[0] += sizeof(Node);
    if (list->head == NULL) {
        list->head = node;
    } else {
        list->tail->next = node;
    }
    list->tail = node;
    list->count++;
    func_003599A8(node, name);
    return node;
}

Node *func_0035A0E8(List *list, s32 id)
{
    Node *p;

    for (p = list->head; p != NULL; p = p->next) {
        if (p->id == id) {
            return p;
        }
    }
    return NULL;
}
