typedef struct Obj50 {
    u8 pad0[0x50];
    struct Obj50 *next; /* 0x50 */
} Obj50;

typedef struct {
    u8 pad0[0xB150];
    Obj50 *listB150;
} Mgr3AA;

extern u8 D_00653390[];

static inline void Mgr3AA_RemoveB150(Mgr3AA *m, Obj50 *o) {
    Obj50 *p;

    if (m->listB150 == o) {
        m->listB150 = o->next;
        return;
    }
    p = m->listB150;
    for (;;) {
        if (p == NULL) {
            return;
        }
        if (p->next == o) {
            break;
        }
        p = p->next;
    }
    p->next = o->next;
}

void func_003AB7B8(Obj50 *o) {
    Mgr3AA_RemoveB150((Mgr3AA *)D_00653390, o);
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
