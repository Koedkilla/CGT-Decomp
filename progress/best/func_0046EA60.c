typedef struct Obj46E {
    struct Obj46E *next;
    s32 unk4;
    void *unk8;
    void *unkC;
} Obj46E;

typedef struct Mgr46E {
    u8 pad0[0x10];
    void *unk10;
    s32 unk14;
    void *unk18;
    Obj46E *head;
} Mgr46E;

extern Mgr46E D_007AA6A0;

void *func_00468DC8(void **);
void func_00468DE8(void *, void **);
void *func_00468FC0(void **);
void func_00468FE0(void *, void **);

void func_0046EA60(Obj46E *self) {
    Mgr46E *mgr = &D_007AA6A0;
    Obj46E *it;
    void **listC;
    void **list8;
    void *x;

    if (self == mgr->head) {
        mgr->head = self->next;
    } else {
        it = mgr->head;
        while (it->next != self) {
            it = it->next;
        }
        it->next = self->next;
    }
    listC = &self->unkC;
    while ((x = func_00468DC8(listC)) != NULL) {
        func_00468DE8(x, &mgr->unk18);
    }
    list8 = &self->unk8;
    while ((x = func_00468FC0(list8)) != NULL) {
        func_00468FE0(x, &mgr->unk10);
    }
    self = NULL;
}

typedef struct {
    f32 x, y, z, w;
} Vec46E __attribute__((aligned(16)));

typedef struct {
    u8 pad0[0x2C];
    s32 index;          /* 0x2C */
    s32 unk30;          /* 0x30 */
    s32 unk34;          /* 0x34 */
    s32 unk38;          /* 0x38 */
    u8 pad3C[4];
    Vec46E unk40;       /* 0x40 */
    Vec46E unk50;       /* 0x50 */
} Item46E;

typedef struct {
    u8 pad0[0x3C];
    Vec46E *unk3C;      /* 0x3C */
    u8 pad40[0xC];
    Vec46E *unk4C;      /* 0x4C */
} Tbl46E;

typedef struct {
    u8 pad0[0x30];
    s32 count;          /* 0x30 */
    u8 pad34[4];
    u8 *items;          /* 0x38, 0x3C bytes each */
} List46E;

void func_004C7848(Item46E *, Item46E *);
s32 func_004C76FC(void *, void *);

void func_0046E778(Tbl46E *tbl, Item46E *src, Item46E *dst) {
    dst->unk40 = tbl->unk3C[src->index];
    dst->index = src->index;
    dst->unk50 = tbl->unk4C[src->index];
    func_004C7848(dst, src);
    dst->unk30 = src->unk30;
}

void func_0046E6F8(Tbl46E *tbl, Item46E *dst, Item46E *src) {
    tbl->unk3C[dst->index] = src->unk40;
    tbl->unk4C[dst->index] = src->unk50;
    func_004C7848(dst, src);
    dst->unk30 = src->unk30;
    dst->unk34 = 0;
    dst->unk38 = 0;
}

void *func_0046E670(List46E *list, void *key) {
    s32 i;

    for (i = 0; i < list->count; i++) {
        if (func_004C76FC(list->items + i * 0x3C, key) == 0) {
            return list->items + i * 0x3C;
        }
    }
    return NULL;
}
