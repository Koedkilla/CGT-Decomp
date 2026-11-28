typedef struct NgObj NgObj;

typedef struct {
    u8 pad0[0xAC];
    s32 fAC;                /* 0xAC */
    s32 fB0;                /* 0xB0 */
    s32 fB4;                /* 0xB4 */
} NgItem;

/* doubly linked list node: next, prev, payload */
typedef struct NgLNode {
    struct NgLNode *next;   /* 0x0 */
    struct NgLNode *prev;   /* 0x4 */
    NgItem *data;           /* 0x8 */
} NgLNode;

typedef struct {
    s32 x, y, w, h;
} NgRect;

struct NgObj {
    u8 pad0[0x9B4];
    NgLNode list;           /* 0x9B4: list head */
    u8 pad9C0[0x9C0 - 0x9C0];
    NgRect rect;            /* 0x9C0 */
};

/* overlay global at 0x33176C (no symbol of its own) */
extern u8 func_003313A0[];

#define G76C (*(s32 *)(func_003313A0 + 0x3CC))

void *func_0016B170(s32, s32, s32, s32, s32);
void func_0013C3B0(void *);
void func_0016B478(NgItem *, NgObj *);

void *func_0016F9D0(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(G76C, a, b, c, d);
}

void func_0016F588(NgObj *o) {
    NgLNode *head = &o->list;
    NgLNode *n;
    NgLNode *nx;
    NgLNode *del;
    NgItem *item;

    n = head->next;
    while (n != head) {
        item = n->data;
        nx = n->next;
        if (item->fAC && !item->fB4) {
            if (item->fB0) {
                n->next->prev = n->prev;
                n->prev->next = n->next;
                del = n;
                n = nx;
                func_0013C3B0(del);
                func_0016B478(item, o);
                continue;
            }
            item->fB0 = 1;
        }
        n = nx;
    }
}

void func_0016F548(NgObj *o, NgRect *r) {
    o->rect.x += r->x;
    o->rect.y += r->y;
    o->rect.w += r->w;
    o->rect.h = r->h;
}
