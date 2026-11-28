typedef struct Node54 {
    struct Node54 *next;
    s32 key;
    s32 data[2];
} Node54;

typedef struct List54 {
    s32 count;
    s32 unk4;
    Node54 *head;
    Node54 *tail;
    Node54 **array;
    s32 flags;
} List54;

void *func_004BD7E0(s32 size, s32 heap);
Node54 *func_0054BC58(void *p);

void *func_0054BC88(List54 *list, s32 key)
{
    Node54 *n = func_0054BC58(func_004BD7E0(0x24, 0x34));

    n->key = key;
    n->next = NULL;
    if (list->head == NULL) {
        list->head = n;
        list->tail = n;
    } else {
        list->tail->next = n;
        list->tail = n;
    }
    list->count++;
    list->flags &= ~2;
    list->flags &= ~1;
    return n->data;
}
