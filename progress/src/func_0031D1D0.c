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

Key *func_0031D1D0(KeyList *list, Key *key)
{
    if (list->head == NULL) {
        list->head = key;
        list->tail = key;
    } else {
        list->tail->next = key;
        list->tail = key;
    }
    list->count++;
    return key;
}
