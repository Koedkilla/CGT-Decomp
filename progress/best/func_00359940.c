extern u8 D_00643B70[];
extern u8 D_00643BE8[];
void func_0054B238(void *pool, void **node);
void func_0054B308(void *pool, void *buf, s32 n);

void func_00359940(u8 *arg0)
{
    void *node;
    void *next;

    node = *(void **)(arg0 + 0x14);
    while (node != NULL) {
        next = *(void **)((u8 *)node + 0xC);
        func_0054B238(D_00643B70, &node);
        node = next;
    }
    func_0054B308(D_00643BE8, arg0 + 0x20, *(s32 *)(arg0 + 0x1C));
}

typedef struct List {
    s32 unk0;
    s32 count;
    void *head;
    void *tail;
    void *unk10;
} List;

extern char D_00605100[];
void func_00359F00(List *list, char *name);

List *func_00359E08(List *list)
{
    list->count = 0;
    list->head = NULL;
    list->tail = NULL;
    list->unk10 = NULL;
    func_00359F00(list, D_00605100);
    return list;
}

s32 func_0054BB20(void *p);
void *func_0054C168(s32 base, s32 id);

s32 func_0035A738(void *arg0, s32 arg1, s32 arg2)
{
    s32 id;
    s32 obj;
    void *q;
    void *p;

    p = *(void **)((u8 *)arg0 + 0xC);
    if (p == NULL) {
        return 0;
    }
    id = arg2 & 0xFFFF;
    obj = func_0054BB20(p);
    if (obj == 0) {
        return 0;
    }
    q = func_0054C168(obj + 4, id);
    if (q == NULL) {
        return 0;
    }
    return *(s32 *)((u8 *)q + 4);
}

extern s32 D_0057A6E4[];
extern s32 D_00561710;
s32 func_004BD430(s32 a, s32 b, s32 c);

void func_0035A790(void)
{
    D_00561710 = func_004BD430(D_0057A6E4[0], 0x109A0, 4);
}
