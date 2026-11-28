/* identical to func_0016FE90 (matched), with its names changed by decompdecomp */
typedef struct NgObj NgObj;

/* parent class's vtable in the overlay at 0x331320 (no symbol of its own) */
typedef struct {
    u8 pad0[0x74];
    void (*fn74)(NgObj *);
    void (*fn78)(NgObj *);
    u8 pad7C[0xDC - 0x7C];
    void (*fnDC)(NgObj *);
    u8 padE0[0x100 - 0xE0];
    void (*fn100)(NgObj *, s32);
} NgVtbl;

typedef struct NgNode {
    s32 active;             /* 0x0 */
    s32 unk4;
    struct NgNode *next;    /* 0x8 */
    s32 unkC;
    NgObj *obj;             /* 0x10 */
} NgNode;

struct NgObj {
    u8 pad0[0x4C];
    NgVtbl *vtbl;           /* 0x4C */
    u8 pad50[0x120 - 0x50];
    u8 f120[0x840 - 0x120]; /* 0x120 */
    NgNode children;        /* 0x840: list head */
    s32 f854;
    s32 f858;
    s32 f85C;
    s32 f860;
};

extern u8 func_00331298[];
extern u8 func_003313A0[];
extern u8 func_00331380[];

#define NG_TABLE ((NgVtbl *)(func_00331298 + 0x88))
#define G550 (*(s32 *)(func_003313A0 + 0x550))
#define G554 (*(s32 *)(func_00331380 + 0x574))

void func_001707E8(NgObj *);
void func_0016B0F0(NgObj *, void *, s32);

void func_0016FD48(NgObj *o) {
    s32 a, b;

    func_001707E8(o);
    NG_TABLE->fn78(o);
    b = o->f85C;
    a = o->f860;
    G550 = b;
    G554 = a;
}

void func_0016FEC0(NgObj *self, NgObj *o) {
    void (*fn)(NgObj *) = o->vtbl->fnDC;

    if (fn != NULL) {
        fn(o);
    }
}

void func_0016FBF8(NgObj *o) {
    func_0016B0F0(o, o->f120, 7);
}

void func_0016FEF0(NgObj *o, s32 arg1) {
    NgNode *head;
    NgNode *n;

    NG_TABLE->fn100(o, arg1);
    head = &o->children;
    if (o->f854 != 0) {
        n = head;
        while (n->next != head) {
            n = n->next;
            if (n->active) {
                n->obj->vtbl->fn100(n->obj, arg1);
            }
        }
    }
}
