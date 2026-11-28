typedef struct NgListNode {
    s32 unk0;
    struct NgListNode *prev;
    struct NgListNode *next;
    s32 unkC;
    s32 data;
    s32 count;
} NgListNode;

typedef struct NgChildVt {
    u8 pad0[0x9C];
    void (*getOrigin)(void *, s32 *, s32 *);
} NgChildVt;

typedef struct NgChild {
    u8 pad0[0x4C];
    NgChildVt *vt;
} NgChild;

typedef struct NgWidget {
    u8 pad0[0x50];
    NgChild *child;
    u8 pad54[0x5A0 - 0x54];
    s32 unk5A0;
    s32 unk5A4;
    u8 pad5A8[0x5D4 - 0x5A8];
    s32 unk5D4;
    u8 pad5D8[0x840 - 0x5D8];
    NgListNode list;
    u8 pad858[0x878 - 0x858];
    s32 unk878;
    s32 unk87C;
    s32 unk880;
    s32 unk884;
    s32 unk888;
    u8 pad88C[0x918 - 0x88C];
    s32 unk918;
    s32 unk91C;
    s32 unk920;
    s32 unk924;
    u8 pad928[0x9AC - 0x928];
    s32 unk9AC;
    u8 pad9B0[0x9B8 - 0x9B0];
    f32 unk9B8;
} NgWidget;

void func_00172B20(f32, s32, s32, s32, s32, s32, s32);
s32 func_0016AFC8(s32, s32);
void func_0017BC68(s32, s32);

extern u8 func_003322C8[];
extern u8 func_00333610[];
extern u8 func_003313A0[];
#define g_ngBusy (*(s32 *)(func_003322C8 + 0x378))
#define g_ngFilter (*(s32 *)(func_00333610 + 0x8A0))
typedef void (*NgMoveHook)(NgWidget *, s32, s32, s32);
#define g_ngMoveHook (*(NgMoveHook *)(func_003313A0 + 0x34C))

void func_00174690(NgWidget *self) {
    if (self->unk924 != 0)
        func_00172B20(self->unk9B8, self->unk918, self->unk91C, self->unk9AC, 0, 0x7FFFFFFF, self->unk924);
}

void func_00174D78(NgWidget *self, s32 except, s32 arg) {
    NgListNode *head;
    NgListNode *n;

    if (g_ngBusy == 0) {
        g_ngBusy = 1;
        head = &self->list;
        n = head;
        if (self->list.count != 0) {
            while (n->next != head) {
                n = n->next;
                if (n->data != except && n->unk0 != 0 && func_0016AFC8(n->data, g_ngFilter) != 0)
                    func_0017BC68(n->data, arg);
            }
        }
        g_ngBusy = 0;
    }
}

void func_00174EC8(NgWidget *self, s32 a1, s32 x, s32 y) {
    g_ngMoveHook(self, a1, x + self->unk878 + self->unk880, y + self->unk87C + self->unk888);
}

void func_00174F10(NgWidget *self, s32 *x, s32 *y) {
    NgChild *c = self->child;

    if (c != NULL && c->vt->getOrigin != NULL) {
        c->vt->getOrigin(c, x, y);
    } else {
        *y = 0;
        *x = 0;
    }
    *x = *x + self->unk5A0 + (self->unk880 + self->unk5D4) + self->unk878;
    *y = *y + self->unk5A4 + (self->unk888 + self->unk5D4) + self->unk87C;
}
