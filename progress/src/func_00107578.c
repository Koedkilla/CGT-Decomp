typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct {
    u128 v;
} Vec128;

typedef struct {
    s32 key;
    s32 value;
} HashEntry;

typedef struct {
    HashEntry *entries;
    u32 count;
} HashBucket;

typedef struct {
    s32 unk0;
    u32 count;          /* 0x04 */
    s32 unk8;
    u32 **keys;         /* 0x0C */
    HashBucket *buckets; /* 0x10 */
    s32 unk14[6];
    s32 unk2C;          /* 0x2C */
} HashTable;

#define gTable (*(HashTable *)&D_00628730)

typedef struct {
    f32 unk0[4];         /* 0x00 */
    f32 unk10[4];        /* 0x10 */
    u8 pad20[0x54];      /* 0x20 */
    s32 unk74;           /* 0x74 */
    u8 pad78[0x8];       /* 0x78 */
    u8 unk80[0x10];      /* 0x80 */
    u8 unk90[0x40];      /* 0x90 */
    s32 unkD0;           /* 0xD0 */
    s32 unkD4;           /* 0xD4 */
    u8 padD8[0x8];       /* 0xD8 */
    unsigned long b0 : 3;
    unsigned long b3 : 1;
    unsigned long b4 : 1;
    unsigned long b5 : 1;
    unsigned long b6 : 1;
    unsigned long b7 : 1;
    unsigned long b8 : 1;
    unsigned long b9 : 1;
    unsigned long b10 : 54;
} Actor;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x10];
    Vec128 unk20;
    Vec128 unk30;
    u8 pad40[0x320 - 0x40];
    unsigned long b0 : 2;
    unsigned long flags : 16;
    unsigned long rest : 46;
    u8 pad328[0x8];
} Elem330;

typedef struct {
    Vec128 unk0;
    Vec128 unk10;
    u8 pad20[0x14];
    Elem330 *unk34;
    u32 unk38;
} Mgr105DC0;

extern s32 D_0055F9F8[];
extern s32 D_0055F9FC[];

s32 func_0032B038(s32, Actor *, f32 *, s32, s32 *, void *);
s32 func_00309390(s32, Actor *, f32 *, void *, s32 *, s32 *, s32 *);

void func_00105DC0(Mgr105DC0 *mgr, Vec128 *a, Vec128 *b) {
    u32 i;

    for (i = 0; i < mgr->unk38; i++) {
        Elem330 *e = &mgr->unk34[i];

        if (e->flags & 1) {
            e->flags |= 1;
            e->unk20 = *a;
            e->unk30 = *b;
            e->unkC = 0;
        }
    }
    mgr->unk0 = *a;
    mgr->unk10 = *b;
}

void func_00105E50(Actor *obj) {
    s32 v;

    obj->b3 = func_0032B038(D_0055F9F8[0], obj, obj->unk10, 3, &obj->unk74, obj->unk80);
    v = 0;
    if (obj->b3) {
        v = (obj->unk74 == 1);
    }
    obj->b4 = v;
}

void func_00105EE0(Actor *obj) {
    s32 out = 0;

    obj->b6 = func_00309390(D_0055F9FC[0], obj, obj->unk10, obj->unk90, &obj->unkD4, &obj->unkD0, &out);
    obj->b9 = out;
}

void func_00107578(u32 idx, HashEntry **outEntries, u32 *outCount) {
    HashBucket *b = gTable.buckets;

    if (idx >= gTable.count) {
        *outEntries = NULL;
        *outCount = 0;
    } else {
        b += idx;
        *outEntries = b->entries;
        *outCount = b->count;
    }
}
