typedef struct Node {
    struct Node *prev;
    struct Node *next;
    s32 unk8;
} Node;

void func_0054D140(Node *node, Node *list)
{
    while (list->next != NULL) {
        list = list->next;
    }
    list->next = node;
    node->prev = list;
    node->next = NULL;
}

void *func_0054D598(void *arg0)
{
    s32 i;

    i = 0xF;
    do {
        i--;
    } while (i != -1);
    return arg0;
}

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
} Obj54D6D8;

extern s32 D_0057A6E0[];
void *func_0054D5C8(Obj54D6D8 *);
void *func_004BD7E0(s32, s32);
void func_00544BC0(void *);
void func_00545408(Obj54D6D8 *, s32, void **, s32);

void *func_0054D6D8(Obj54D6D8 *o)
{
    void *result;
    void *p;

    if (D_0057A6E0[0] != 0) {
        return func_0054D5C8(o);
    }
    result = NULL;
    if (o->unk1C == 0) {
        p = func_004BD7E0(0x120, o->unkC);
        func_00544BC0((char *)p + 0x20);
        result = p;
    } else {
        func_00545408(o, 1, &result, 0x63);
    }
    return result;
}

typedef struct {
    u8 pad0[0x1C];
    void *unk1C;
    u8 pad20[8];
    void *unk28;
    u8 pad2C[4];
    unsigned long unk30;
} Obj54D890;

extern s32 D_0055F980[];
void *func_002F8448(s32, void *);

void func_0054D890(Obj54D890 *o)
{
    void *r;

    r = func_002F8448(D_0055F980[0], o->unk1C);
    o->unk28 = NULL;
    o->unk1C = r;
    if (r != NULL && (o->unk30 & (1UL << 50))) {
        o->unk28 = (char *)r + 0x20;
    }
}
