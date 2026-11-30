typedef struct NgMsg {
    u8 pad0[0x14];
    s32 x14;
} NgMsg;

NgMsg *func_00171F18(void *c, s32 type);

void ovl_netgui_a_func_00171AB0(void *c, s32 a)
{
    NgMsg *m = func_00171F18(c, 0x11);

    if (m != NULL) {
        m->x14 = a;
    }
}

typedef struct NgWidget NgWidget;

typedef struct {
    u8 pad0[0x12C];
    void (*unk12C)(NgWidget *);
    void (*unk130)(NgWidget *);
} NgWidgetVt;

typedef struct {
    u8 pad0[0x18];
    s32 r[4];
} NgRectSrc;

struct NgWidget {
    u8 pad0[0x4C];
    NgWidgetVt *vt;
    u8 pad50[0x98 - 0x50];
    s32 state;
    u8 pad9C[0x810 - 0x9C];
    s32 tx;
    s32 ty;
    s32 r[4];
};

void func_00170AD0(NgWidget *w);

void func_00170A58(NgWidget *w, s32 tx, s32 ty, NgRectSrc *src)
{
    w->tx = tx;
    w->ty = ty;
    w->r[0] = src->r[0];
    w->r[1] = src->r[1];
    w->r[2] = src->r[2];
    w->r[3] = src->r[3];
    w->vt->unk130(w);
    w->vt->unk12C(w);
    w->state = 2;
    func_00170AD0(w);
}

typedef struct NgLink {
    struct NgLink *next;
    struct NgLink *prev;
    s32 data;
    s32 pad;
} NgLink;

typedef struct NgOwner {
    u8 pad0[0x9B4];
    NgLink *head_next;
    NgLink *head_prev;
    u8 pad9BC[0x9D0 - 0x9BC];
    s32 unk9D0;
} NgOwner;

extern char D_0037C8B8[];
extern char D_0037C908[];
NgLink *func_0013C380(s32 size);
void func_001A8090(char *msg);

void func_0016F030(NgOwner *o, s32 data)
{
    NgLink *n;
    NgLink *head;
    NgLink *last;

    if (o == NULL) {
        func_001A8090(D_0037C8B8);
        return;
    }
    n = func_0013C380(sizeof(NgLink));
    if (n == NULL) {
        func_001A8090(D_0037C908);
        return;
    }
    head = (NgLink *)&o->head_next;
    n->data = data;
    last = head->prev;
    n->next = head;
    n->prev = last;
    last->next = n;
    head->prev = n;
}

extern s32 D_003315E8[];
s32 func_0016AFC8(NgOwner *o, s32 arg1);
void func_00171B98(s32 *p, s32 arg1);

void func_0016EFD0(NgOwner *o, s32 arg1)
{
    if (o != NULL) {
        if (func_0016AFC8(o, D_003315E8[0]) != 0) {
            func_00171B98(&o->unk9D0, arg1);
        }
    }
}
