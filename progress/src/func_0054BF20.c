/* identical to func_0054BDA0 (matched), with its names changed by decompdecomp */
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
void *func_004BD800(s32 size, s32 heap);
void func_004BD898(void *p);
Node54 *func_0054BC58(void *p);

void *func_0054DD20(void *arg0)
{
    s32 i;
    s32 j;

    i = 0xC7;
    do {
        i--;
    } while (i != -1);
    j = 0xC7;
    do {
        j--;
    } while (j != -1);
    return arg0;
}

void func_0054BF20(List54 *list)
{
    Node54 *n;
    s32 i;

    if (list->count != 0) {
        if (!(list->flags & 1)) {
            func_004BD898(list->array);
            list->array = func_004BD800(list->count * 4, 0x34);
            for (n = list->head, i = 0; n != NULL; n = n->next, i++) {
                list->array[i] = n;
            }
        }
        list->flags |= 1;
    }
}

void *func_0054BD18(List54 *list, s32 key)
{
    Node54 *n = func_004BD7E0(0x10, 0x34);

    n->key = key;
    n->next = NULL;
    if (list->head == NULL) {
        list->head = n;
    } else {
        list->tail->next = n;
    }
    list->tail = n;
    list->flags &= ~2;
    list->flags &= ~1;
    list->count++;
    return n->data;
}

void *func_0054BC88(List54 *list, s32 key)
{
    Node54 *n = func_0054BC58(func_004BD7E0(0x24, 0x34));

    n->key = key;
    n->next = NULL;
    if (list->head == NULL) {
        list->head = n;
    } else {
        list->tail->next = n;
    }
    list->tail = n;
    list->flags &= ~2;
    list->flags &= ~1;
    list->count++;
    return n->data;
}
