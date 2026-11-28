typedef struct Obj3AA {
    u8 pad0[0x110];
    s32 unk110;          /* 0x110 */
    s32 unk114;
    struct Obj3AA *next; /* 0x118 */
} Obj3AA;

typedef struct {
    u8 pad0[0x138];
    s32 index;          /* 0x138 */
    u8 pad13C[0x2C00 - 0x13C];
} Slot3AA;

typedef struct {
    u8 pad0[0x150];
    Slot3AA slots[4];    /* 0x150 */
    Obj3AA *listB150;   /* 0xB150 */
    Obj3AA *freeB154;   /* 0xB154 */
    Obj3AA *listB158;   /* 0xB158 */
} Mgr3AA;

extern Mgr3AA D_00653390;

void func_003AB808(Obj3AA *);
void func_003ABC50(Slot3AA *);
void func_003ABEC8(Obj3AA *o, void *a, void *b, void *c);
void func_003AC720(Obj3AA *o);

void func_003AAB30(void) {
    Mgr3AA *m = &D_00653390;
    s32 i;

    while (m->listB150 != NULL) {
        func_003AB808((Obj3AA *)m->listB150);
    }
    m->listB150 = NULL;
    m->freeB154 = 0;
    m->listB158 = NULL;
    for (i = 0; i < 4; i++) {
        func_003ABC50(&m->slots[i]);
        m->slots[i].index = i;
    }
}

Obj3AA *func_003ABCC8(void *a, void *b, void *c) {
    Mgr3AA *m = &D_00653390;
    Obj3AA *o = m->freeB154;

    if (o == NULL) {
        return NULL;
    }
    m->freeB154 = o->next;
    o->next = NULL;
    func_003ABEC8(o, a, b, c);
    return o;
}

void func_003ABD30(Obj3AA *o) {
    Mgr3AA *m = &D_00653390;

    o->next = m->freeB154;
    m->freeB154 = o;
    if (o->unk110) {
        func_003AC720(o);
    }
}

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct {
    Vec4 v0;            /* 0x00 */
    u8 pad10[0x70];
    Vec4 v80;           /* 0x80 */
    Vec4 *pv;           /* 0x90 */
    u32 active : 1;     /* 0x94 */
    s32 unk98;
    s32 unk9C;          /* 0x9C */
    u8 padA0[0x20];
} Entry3AB;             /* 0xC0 */

typedef struct {
    u8 pad0[0x130];
    s32 count;          /* 0x130 */
    u8 pad134[0xD40 - 0x134];
    Entry3AB entries[1]; /* 0xD40 */
} Owner3AB;

void func_003ABE58(Owner3AB *o, s32 idx, Vec4 *src, s32 flag) {
    Entry3AB *e = &o->entries[idx];

    if (src != NULL) {
        e->v80 = *src;
    } else {
        e->v80 = e->v0;
    }
    e->pv = &e->v80;
    if (flag) {
        e->pv = src;
    }
    if (!e->active) {
        o->count++;
        e->active = 1;
    }
    e->unk9C = 0;
}
