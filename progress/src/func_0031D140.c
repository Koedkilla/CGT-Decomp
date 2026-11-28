typedef struct Key {
    s32 n;
    s32 id;
    s32 *vals;
    struct Key *next;
} Key;

typedef struct {
    s32 count;
    Key *head;
    Key *tail;
} KeyList;

s32 func_0031D028(Key *a, Key *b)
{
    s32 i;

    if (a->id == b->id) {
        return 1;
    }
    if (a->n != b->n) {
        return 0;
    }
    for (i = 0; i < a->n; i++) {
        if (a->vals[i] != b->vals[i]) {
            return 0;
        }
    }
    return 1;
}

Key *func_0031D140(KeyList *list, Key *key)
{
    Key *p;

    for (p = list->head; p != NULL; p = p->next) {
        if (func_0031D028(p, key) == 1) {
            return p;
        }
    }
    return NULL;
}

Key *func_0031D1A0(KeyList *list, s32 id)
{
    Key *p;

    for (p = list->head; p != NULL; p = p->next) {
        if (p->id == id) {
            return p;
        }
    }
    return NULL;
}

Key *func_0031D1D0(KeyList *list, Key *key)
{
    if (list->head == NULL) {
        list->head = key;
    } else {
        list->tail->next = key;
    }
    list->tail = key;
    list->count++;
    return key;
}
