/* identical to func_0054BA18 (matched), with its names changed by decompdecomp */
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

s32 func_0054BA58(List54 *l, s32 key, s32 lo, s32 hi);
void func_0054BF20(List54 *l);
s32 func_0054BFB0(const void *a, const void *b);
void func_004CA640(void *base, u32 n, u32 size, s32 (*cmp)(const void *, const void *));

List54 *func_0054BBE8(List54 *l)
{
    l->head = NULL;
    l->tail = NULL;
    l->unk4 = 0;
    l->flags &= ~1;
    l->flags &= ~2;
    l->flags &= ~4;
    l->count = 0;
    l->array = NULL;
    return l;
}

void *func_0054BB20(List54 *l, s32 key)
{
    s32 i;

    if (l->array != NULL) {
        i = func_0054BA58(l, key, 0, l->count - 1);
        if (i >= 0) {
            return l->array[i]->data;
        }
    }
    return NULL;
}

void *func_0054BB80(List54 *l, s32 key)
{
    Node54 *n;

    if (l->array != NULL && (l->flags & 2)) {
        return func_0054BB20(l, key);
    }
    for (n = l->head; n != NULL; n = n->next) {
        if (n->key == key) {
            return n->data;
        }
    }
    return NULL;
}

void func_0054BFE0(List54 *l)
{
    u32 i;

    func_0054BF20(l);
    if (l->array != NULL) {
        func_004CA640(l->array, l->count, 4, func_0054BFB0);
        l->head = l->array[0];
        for (i = 0; i < l->count - 1; i++) {
            l->array[i]->next = l->array[i + 1];
        }
        l->array[i]->next = NULL;
        l->tail = l->array[i];
        l->flags |= 2;
    }
}
