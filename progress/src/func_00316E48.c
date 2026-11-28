typedef struct Item {
    s32 index;
    s32 unk4;
    s32 flags;
    s32 unkC;
    u8 unk10;
    u8 unk11;
    s8 priority;
    u8 unk13;
    struct Item *next;
} Item;

typedef struct {
    s32 unk0;
    Item **arrA;
    Item **arrB;
    s32 unkC;
    u8 unk10;
    u8 unk11;
} Table;

Item *func_00317658(Table *, u8, u8);
Item *func_00317600(Table *, u8, u8);

static inline Item *GetHead(Table *t, Item *item)
{
    if (item->flags & 1) {
        return func_00317658(t, item->unk11, item->index);
    }
    return func_00317600(t, item->unk11, item->index);
}

static inline void SetHead(Table *t, Item *item)
{
    if (item->flags & 1) {
        *(t->arrA + item->unk11 * t->unk11 + item->index) = item;
    } else {
        *(t->arrB + item->unk11 * t->unk11 + item->index) = item;
    }
}

void func_00316E48(Table *t, Item *item)
{
    Item *prev = NULL;

    if (item->priority >= 0) {
        Item *p = GetHead(t, item);

        if (p != NULL && item->priority < p->priority) {
            do {
                prev = p;
                p = p->next;
            } while (p != NULL && item->priority < p->priority);
        }
        if (prev != NULL) {
            item->next = p;
            prev->next = item;
        } else {
            item->next = p;
            SetHead(t, item);
        }
    } else {
        Item *head = GetHead(t, item);

        SetHead(t, item);
        item->next = head;
    }
}
