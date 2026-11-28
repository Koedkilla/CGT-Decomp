typedef struct Node {
    struct Node *prev;
    struct Node *next;
    s32 unk8;
} Node;

typedef struct {
    s32 unk0, unk4, unk8, unkC;
} Inner;

typedef struct {
    s32 unk0;
    Inner unk4;
    Node nodes[4];
} Outer;

void func_0054D018(Node *, s32);
void *func_0054CDF0(void *);

Node *func_0054D178(Node *node, s32 n) {
    while (node->prev != NULL) {
        node = node->prev;
    }
    for (; node != NULL; node = node->next, n--) {
        if (n == 0) {
            return node;
        }
    }
    return NULL;
}

void func_0054D070(Node *node) {
    Node *cur;

    while (node->prev != NULL) {
        node = node->prev;
    }
    while (node != NULL) {
        cur = node;
        node = node->next;
        if (cur != NULL) {
            func_0054D018(cur, 3);
        }
    }
}

Outer *func_0054CFC0(Outer *this) {
    Inner *in = &this->unk4;
    Node *p;
    s32 i;

    in->unkC = 0;
    in->unk8 = 0;
    in->unk4 = 0;
    this->unk4.unk0 = 0;
    p = this->nodes;
    i = 3;
    do {
        p->unk8 = 0;
        p->next = 0;
        p->prev = 0;
        p++;
    } while (--i != -1);
    return this;
}

void *func_0054CF08(void *arg0) {
    s32 i;
    s32 j;
    char *p;

    i = 0x13;
    do {
        i--;
    } while (i != -1);
    p = (char *)arg0 + 0x150;
    j = 3;
    do {
        j--;
        func_0054CDF0(p);
        p += 0x2C00;
    } while (j != -1);
    return arg0;
}
