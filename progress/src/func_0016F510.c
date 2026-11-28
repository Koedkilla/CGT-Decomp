typedef struct NgObj NgObj;

typedef struct {
    u8 pad0[0xAC];
    s32 fAC;                /* 0xAC */
    s32 fB0;                /* 0xB0 */
    s32 fB4;                /* 0xB4 */
} NgItem;

typedef struct NgLNode {
    struct NgLNode *next;   /* 0x0 */
    struct NgLNode *prev;   /* 0x4 */
    NgItem *data;           /* 0x8 */
} NgLNode;

typedef struct {
    s32 type;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NgMsg;

typedef struct {
    s32 x, y, w, h;
} NgRect;

struct NgObj {
    u8 pad0[0x9AC];
    s32 f9AC;               /* 0x9AC */
    u8 pad9B0[0x9B4 - 0x9B0];
    NgLNode list;           /* 0x9B4: list head */
    u8 pad9C0[0x9C0 - 0x9C0];
    NgRect rect;            /* 0x9C0 */
};

extern u8 func_003313A0[];

#define G76C (*(s32 *)(func_003313A0 + 0x3CC))

void *func_0016B170(s32, s32, s32, s32, s32);
void func_0013C3B0(void *);
void func_0016B478(NgItem *, NgObj *);
void func_00171548(s32, NgObj *, NgMsg *);

void *func_0016F9D0(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(G76C, a, b, c, d);
}

void func_0016F588(NgObj *o) {
    NgLNode *head = &o->list;
    NgLNode *n;
    NgLNode *nx;
    NgItem *item;

    for (n = head->next; n != head; n = nx) {
        item = n->data;
        nx = n->next;
        if (item->fAC && !item->fB4) {
            if (item->fB0) {
                n->next->prev = n->prev;
                n->prev->next = n->next;
                func_0013C3B0(n);
                func_0016B478(item, o);
            } else {
                item->fB0 = 1;
            }
        }
    }
}

void func_0016F548(NgObj *o, NgRect *r) {
    o->rect.x += r->x;
    o->rect.y += r->y;
    o->rect.w += r->w;
    o->rect.h = r->h;
}

void func_0016F510(NgObj *o, s32 arg1) {
    NgMsg msg;

    if (o->f9AC) {
        msg.type = 5;
        msg.unk4 = arg1;
        func_00171548(o->f9AC, o, &msg);
    }
}
