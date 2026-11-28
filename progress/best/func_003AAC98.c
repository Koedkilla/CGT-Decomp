typedef struct Obj3AA {
    u8 pad0[0x118];
    struct Obj3AA *next; /* 0x118 */
} Obj3AA;

typedef struct Obj50 {
    u8 pad0[0x50];
    struct Obj50 *next; /* 0x50 */
} Obj50;

typedef struct {
    u8 pad0[0xB150];
    Obj50 *listB150;
    s32 unkB154;
    Obj3AA *listB158;
} Mgr3AA;

extern u8 D_00653390[];

static inline void Mgr3AA_RemoveB158(Mgr3AA *m, Obj3AA *o) {
    Obj3AA *p;

    if (m->listB158 == o) {
        m->listB158 = o->next;
    } else {
        p = m->listB158;
        while (p->next != o) {
            p = p->next;
        }
        p->next = o->next;
    }
}

void func_003AAC98(Obj3AA *o) {
    Mgr3AA_RemoveB158((Mgr3AA *)D_00653390, o);
}

static inline void Mgr3AA_RemoveB150(Mgr3AA *m, Obj50 *o) {
    Obj50 *p;

    if (m->listB150 == o) {
        m->listB150 = o->next;
        return;
    }
    for (p = m->listB150; p != NULL; p = p->next) {
        if (p->next == o) {
            p->next = o->next;
            return;
        }
    }
}

void func_003AB7B8(Obj50 *o) {
    Mgr3AA_RemoveB150((Mgr3AA *)D_00653390, o);
}

typedef struct Node28 {
    u8 pad0[0x28];
    struct Node28 *next; /* 0x28 */
} Node28;

Node28 *func_003AB850(Node28 *a, Node28 *b) {
    Node28 *p;
    Node28 *q;

    for (p = a; p != NULL; p = p->next) {
        for (q = b; q != NULL; q = q->next) {
            if (p == q) {
                return p;
            }
        }
    }
    return NULL;
}

typedef struct TreeNode {
    u8 pad0[0x2C];
    struct TreeNode *next;  /* 0x2C */
    struct TreeNode *child; /* 0x30 */
    void *leaf;             /* 0x34 */
} TreeNode;

void func_003AB898(TreeNode *n, void **out, s32 *count) {
    if (n->child != NULL) {
        func_003AB898(n->child, out, count);
    }
    if (n->leaf != NULL) {
        out[*count] = n->leaf;
        (*count)++;
    } else if (n->next != NULL) {
        func_003AB898(n->next, out, count);
    }
}
