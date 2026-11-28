typedef struct { u8 data[0x40]; } ElemA;
typedef struct { u8 data[0x30]; } ElemB;
typedef struct { u8 data[0x60]; } ElemC;
typedef struct { u8 data[0x50]; } ElemD;

typedef struct {
    s32 n0;
    s32 n1;
    s32 n2;
    s32 n3;
} Desc3AA;

typedef struct {
    u8 pad0[0x14];
    ElemA *a;       /* 0x14 */
    s32 na;
    ElemB *b;       /* 0x1C */
    s32 nb;
    void *p24;      /* 0x24 */
    s32 n28;
    void *p2C;      /* 0x2C */
    s32 n30;
    ElemC *c;       /* 0x34 */
    s32 nc;
    ElemD *d;       /* 0x3C */
    u8 pad40[0x20];
} Pool3AA;          /* 0x60 */

void *func_003BAD58(u32 size, s32 kind);
void func_003AAE00(Pool3AA *p, Desc3AA *d);

Pool3AA *func_003AACF8(Desc3AA *d) {
    Pool3AA *p;

    if (d->n0 > 64 || d->n1 > 20 || d->n3 > 23 || d->n2 > 4) {
        return NULL;
    }
    p = func_003BAD58(sizeof(Pool3AA) + d->n0 * sizeof(ElemA) + d->n1 * sizeof(ElemB)
                      + d->n3 * sizeof(ElemC) + d->n2 * sizeof(ElemD), 3);
    if (p != NULL) {
        p->a = (ElemA *)(p + 1);
        p->b = (ElemB *)(p->a + d->n0);
        p->c = (ElemC *)(p->b + d->n1);
        p->d = (ElemD *)(p->c + d->n3);
        p->p24 = NULL;
        p->p2C = NULL;
        func_003AAE00(p, d);
    }
    return p;
}
