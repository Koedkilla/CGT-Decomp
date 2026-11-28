/* identical to func_0035A158 (matched), with its names changed by decompdecomp */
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

typedef struct Elem {
    u8 pad0[0xC];
    struct Elem *next;   /* 0x0C */
} Elem;

typedef struct ElemOwner {
    u8 pad0[0x14];
    Elem *first;         /* 0x14 */
} ElemOwner;

typedef struct LNode {
    struct LNode *next;  /* 0x00 */
    s32 unk4;            /* 0x04 */
} LNode;

typedef struct LList {
    s32 unk0;            /* 0x00 */
    LNode *cur;          /* 0x04 */
    LNode *first;        /* 0x08 */
    s32 unkC;            /* 0x0C */
    s32 unk10;           /* 0x10 */
    s32 flags;           /* 0x14 */
} LList;

typedef struct Item {
    s32 unk0;
    s32 unk4;
} Item;

typedef struct Outer {
    s32 unk0;
    LList list;          /* 0x04 */
} Outer;

typedef struct Obj {
    u8 pad0[0xC];
    LList *list;         /* 0x0C */
} Obj;

extern char D_00605100[];

void func_00133930(void *self, s32 flags);
void func_004BD898(void *p);
void func_00359F00(List *list, char *name);
s32 func_0035AE68(Obj *obj, s32 x);
void func_0054BFE0(LList *l);

static inline void *List_First(LList *l)
{
    l->cur = l->first;
    return l->cur ? (void *)(l->cur + 1) : NULL;
}

static inline void *List_Next(LList *l)
{
    l->cur = l->cur->next;
    return l->cur ? (void *)(l->cur + 1) : NULL;
}

void func_001338E8(void *self, s32 flags)
{
    func_00133930(self, 0);
    if (flags & 1) {
        func_004BD898(self);
    }
}

List *func_00359E08(List *list)
{
    list->count = 0;
    list->head = NULL;
    list->tail = NULL;
    list->unk10 = NULL;
    func_00359F00(list, D_00605100);
    return list;
}

Elem *func_00359DC8(ElemOwner *owner, s32 n)
{
    Elem *p;

    if (n < 0) {
        return NULL;
    }
    for (p = owner->first; p != NULL; p = p->next, n--) {
        if (n == 0) {
            return p;
        }
    }
    return NULL;
}

void func_0035A678(Obj *obj)
{
    Outer *o;
    Item *it;

    if (obj->list == NULL) {
        return;
    }
    for (o = List_First(obj->list); o != NULL; o = List_Next(obj->list)) {
        for (it = List_First(&o->list); it != NULL; it = List_Next(&o->list)) {
            it->unk4 = func_0035AE68(obj, it->unk4);
        }
    }
    func_0054BFE0(obj->list);
    obj->list->flags |= 4;
}
