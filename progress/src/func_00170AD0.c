typedef struct NgWidget NgWidget;

typedef struct NgWidgetVt {
    u8 pad0[0x6C];
    s32 unk6C;                                          /* 0x6C */
    u8 pad70[0xEC - 0x70];
    void (*unkEC)(NgWidget *, s32, s32, s32, s32);      /* 0xEC */
    u8 padF0[0x128 - 0xF0];
    void (*unk128)(NgWidget *, NgWidget *);             /* 0x128 */
    void (*unk12C)(NgWidget *);                         /* 0x12C */
    void (*unk130)(NgWidget *);                         /* 0x130 */
} NgWidgetVt;

typedef struct NgListNode {
    s32 unk0;
    s32 unk4;
    struct NgListNode *next;    /* 0x8 */
    s32 unkC;
    NgWidget *item;             /* 0x10 */
} NgListNode;

struct NgWidget {
    u8 pad0[0x4C];
    NgWidgetVt *vt;             /* 0x4C */
    u8 pad50[0x830 - 0x50];
    s32 unk830;                 /* 0x830 */
    s32 unk834;                 /* 0x834 */
    s32 unk838;                 /* 0x838 */
    s32 unk83C;                 /* 0x83C */
    NgListNode head;            /* 0x840 */
    s32 count;                  /* 0x854 */
};

extern s32 D_0033176C;
s32 func_0016AFC8(NgWidget *, s32);

void func_00170AD0(NgWidget *w)
{
    NgListNode *head = &w->head;
    NgListNode *n = head;
    NgWidget *c;
    NgWidgetVt *vt;

    if (w->count == 0) {
        return;
    }
    while (n->next != head) {
        n = n->next;
        if (func_0016AFC8(n->item, D_0033176C) != 0) {
            w->vt->unk128(w, n->item);
        } else {
            c = n->item;
            vt = c->vt;
            if (vt->unk6C != 0 && vt->unkEC != NULL) {
                vt->unkEC(c, w->unk830, w->unk834, w->unk838, w->unk83C);
            }
        }
    }
}
