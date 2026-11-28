typedef struct VTEntry {
    s16 delta;
    s16 index;
    void (*pfn)(void *);
} VTEntry;

typedef struct Obj3 {
    u8 pad0[0x1A4];
    void *unk1A4;
    u8 pad1A8[0x1C4 - 0x1A8];
    VTEntry *vtbl;
} Obj3;

typedef struct Item {
    s32 unk0;
    Obj3 *unk4;
    void *unk8;
    u8 pad[0x1C - 0xC];
} Item;

typedef struct Res {
    u8 pad0[0x20];
    u16 unk20;
    u16 unk22;
    u8 pad24[0xA4 - 0x24];
    u32 *unkA4;
    u32 unkA8;
    u8 padAC[4];
    u8 data[4];
} Res;

extern s32 D_0055F980;
Obj3 *func_002F8448(s32, Obj3 *);

static inline Item *GetItem(Res *self, u32 i) {
    if (i < self->unk22) return (Item *)self->unkA4[self->unk20 + i];
    return NULL;
}

static inline Obj3 *LoadObj(Obj3 *x) {
    return func_002F8448(D_0055F980, x);
}

s32 func_00352E10(Res *self, u8 *base, u32 limit) {
    u8 *p;
    u32 i;
    Item *item;
    Obj3 *obj;

    p = self->data;
    self->unkA4 = (u32 *)p;
    p += (self->unk22 + self->unk20) * 4;
    if (limit < self->unkA8) {
        if (self->unkA8 != 0xFFFFFFFF) return 0;
        self->unkA8 = 0;
    }
    self->unkA8 = (u32)(base + self->unkA8);
    for (i = 0; i < self->unk20; i++) {
        if (limit < self->unkA4[i]) return 0;
        self->unkA4[i] = (u32)(base + self->unkA4[i]);
    }
    for (i = 0; i < self->unk22; i++) {
        if (self->unkA4[i + self->unk20] != 0) return 0;
        self->unkA4[i + self->unk20] = (u32)p;
        p += 0x1C;
        item = GetItem(self, i);
        if (item->unk8 != NULL) return 0;
        item->unk8 = self;
        obj = LoadObj(item->unk4);
        item->unk4 = obj;
        if (obj == NULL) return 0;
        obj->vtbl[17].pfn((u8 *)obj + obj->vtbl[17].delta);
        item->unk4->unk1A4 = item;
    }
    return 1;
}
