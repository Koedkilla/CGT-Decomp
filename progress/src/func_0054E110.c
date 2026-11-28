/* identical to func_0054DEA0 (matched), with its names changed by decompdecomp */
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

typedef struct Obj54DE {
    u8 pad0[0x60];
    void *vtbl;
} Obj54DE;

extern s32 D_005E0FD8[];

void func_004BD898(void *);
void func_004BD8B8(void *);
void func_0054B940(Node54 *, s32);
s32 func_0054C0A0(List54 *l, s32 key, s32 lo, s32 hi);

void func_0054B870(List54 *this, s32 flags)
{
    Node54 *p;
    Node54 *next;

    p = this->head;
    while (p != NULL) {
        next = p->next;
        func_004BD898(p);
        p = next;
    }
    if (this->array != NULL) {
        func_004BD8B8(this->array);
    }
    if (flags & 1) {
        func_004BD898(this);
    }
}

void func_0054B990(List54 *this, s32 flags)
{
    Node54 *p;
    Node54 *next;

    p = this->head;
    while (p != NULL) {
        next = p->next;
        if (p != NULL) {
            func_0054B940(p, 3);
        }
        p = next;
    }
    if (this->array != NULL) {
        func_004BD8B8(this->array);
    }
    if (flags & 1) {
        func_004BD898(this);
    }
}

void *func_0054C168(List54 *l, s32 key)
{
    s32 i;

    if (l->array != NULL) {
        i = func_0054C0A0(l, key, 0, l->count - 1);
        if (i >= 0) {
            return l->array[i]->data;
        }
    }
    return NULL;
}

void func_0054E110(Obj54DE *this, s32 flags)
{
    this->vtbl = D_005E0FD8;
    if (flags & 1) {
        func_004BD898(this);
    }
}
