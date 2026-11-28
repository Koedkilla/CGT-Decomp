typedef struct NgNode {
    s32 active;             /* 0x00 */
    s32 x4;                 /* 0x04 */
    s32 x8;                 /* 0x08 */
    struct NgNode *next;    /* 0x0C */
    struct NgOwner *owner;  /* 0x10 */
} NgNode;

typedef struct NgOwner {
    char pad0[0x840];
    NgNode head;              /* 0x840: list sentinel, head.next at 0x84C */
    char pad854[0x864 - 0x854];
    struct NgOwner *child;    /* 0x864 */
} NgOwner;

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    s32 x14;
    s32 x18;
    s32 x1C;
} NgMsg;

typedef struct {
    char pad0[0xFD4];
    s32 xFD4;
    s32 xFD8;
    s32 xFDC;
} NgCtx;

extern s32 func_003313A0[];

void *func_0016B170(s32, s32, s32, s32, s32);
s32 func_0016AFC8(NgOwner *, s32);
void *func_0016CE98(NgOwner *);
void func_0016F140(void *, NgOwner *);
NgMsg *func_00171F18(NgCtx *, s32);

void *func_001713C8(s32 a, s32 b, s32 c, s32 d)
{
    return func_0016B170(func_003313A0[0x52C / 4], a, b, c, d);
}

NgNode *func_00171320(NgOwner *o, NgNode *n)
{
    if (n == NULL) {
        n = o->head.next;
        do {
            if (n->active != 0)
                return n;
            n = n->next;
        } while (n != &o->head);
        return NULL;
    }
    n = n->next;
    while (n != NULL) {
        if (n == &o->head)
            return NULL;
        if (n->active != 0)
            return n;
        n = n->next;
    }
    return NULL;
}

void func_001716D8(NgCtx *c)
{
    NgMsg *m;

    m = func_00171F18(c, 1);
    if (m != NULL) {
        m->x10 = 1;
        m->x14 = c->xFD4;
        m->x18 = c->xFD8;
        m->x1C = c->xFDC;
    }
}

void func_00171090(NgOwner **pp)
{
    NgNode *n;

    if (*pp != NULL) {
        if (func_0016AFC8(*pp, func_003313A0[0x3CC / 4]) != 0) {
            for (n = func_00171320(*pp, NULL); n != NULL; n = func_00171320(*pp, n)) {
                if (n->owner == (*pp)->child) {
                    func_00171090(&(*pp)->child);
                    break;
                }
            }
        }
        func_0016F140(func_0016CE98(*pp), *pp);
        *pp = NULL;
    }
}
