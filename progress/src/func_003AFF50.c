typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct SceneNode SceneNode;

typedef struct {
    u8 pad0[0x14];
    void (*fn14)(SceneNode *); /* 0x14 */
    u8 pad18[4];
    void (*fn1C)(SceneNode *); /* 0x1C */
} SceneNodeClass;

typedef struct {
    u8 pad0[0x160];
    SceneNode *head; /* 0x160 */
} SceneOwner;

struct SceneNode {
    u128 m0;               /* 0x00 */
    u128 m10;              /* 0x10 */
    u128 m20;              /* 0x20 */
    s32 unk30;             /* 0x30 */
    s32 unk34;             /* 0x34 */
    s32 unk38;             /* 0x38 */
    void *cls;             /* 0x3C */
    SceneNode *child;      /* 0x40 */
    SceneNode *next;       /* 0x44 */
    u32 flags;             /* 0x48 */
};

extern s32 D_0065E680[];

void func_003AFF50(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 != 0) {
        D_0065E680[0] = 0;
    }
}

void func_003AFDE0(SceneNode *n) {
    void (*fn)(SceneNode *);

    if (n == NULL) {
        return;
    }
    if (n->flags & 1) {
        fn = ((SceneNodeClass *)n->cls)->fn14;
        if (fn != NULL) {
            fn(n);
        }
        n->flags &= ~1;
        if (n->child != NULL) {
            func_003AFDE0(n->child);
        }
    }
    func_003AFDE0(n->next);
}

void func_003AFE60(SceneNode *n) {
    void (*fn)(SceneNode *);

    if (n == NULL) {
        return;
    }
    if (n->flags & 2) {
        fn = ((SceneNodeClass *)n->cls)->fn1C;
        if (fn != NULL) {
            fn(n);
        }
        n->flags &= ~2;
        if (n->child != NULL) {
            func_003AFE60(n->child);
        }
    }
    func_003AFE60(n->next);
}

void func_003AFCA0(SceneNode *dst, SceneNode *src) {
    SceneNode *p;

    if (src->child != NULL) {
        p = src->child->child;
        if (p != NULL) {
            while (p->next != NULL) {
                p = p->next;
            }
            p->next = dst;
        } else {
            src->child->child = dst;
        }
    } else {
        p = ((SceneOwner *)src->cls)->head;
        if (p != NULL) {
            while (p->next != NULL) {
                p = p->next;
            }
            p->next = dst;
        } else {
            ((SceneOwner *)src->cls)->head = dst;
        }
    }
    dst->child = NULL;
    dst->next = NULL;
    dst->unk30 = src->unk30;
    dst->unk34 = src->unk34;
    dst->m20 = src->m20;
    dst->m0 = src->m0;
    dst->m10 = src->m10;
    dst->flags = 0;
}
