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
    u8 pad0[0x10];
    u8 unk10[0x90];
    u8 unkA0[0x10];
    u8 unkB0[0x30];
    unsigned long bits0 : 7;
    unsigned long flag7 : 1;
    unsigned long bits8 : 56;
} Obj105F60;

typedef struct Node105 {
    u8 pad0[0x19C];
    s32 unk19C;
    s32 unk1A0;
    u8 pad1A4[0x1C0 - 0x1A4];
    struct Node105 *parent; /* 0x1C0 */
} Node105;

typedef struct {
    u8 pad0[0x2C];
    Node105 *unk2C;
} Obj105;

typedef struct ListNode {
    s32 unk0;
    s32 unk4;
    u8 pad8[0xC];
    struct ListNode *next; /* 0x14 */
} ListNode;

extern s32 D_55F9C0[];
extern s32 D_0055F9C4[];
extern s8 D_0055F920[];

s32 func_00344648(s32, Obj105F60 *, void *, void *, void *);
Obj105 *func_003192A0(s32, s32);
ListNode *func_00317658(s32, s32, s32);
s32 func_0019FAD0(s32);

void func_00105F60(Obj105F60 *obj) {
    obj->flag7 = func_00344648(D_0055F9C4[0], obj, obj->unk10, obj->unkA0, obj->unkB0);
}

static inline Node105 *Node105_GetRoot(Node105 *n) {
    if (n == NULL) {
        return NULL;
    }
    while (n->parent != NULL) {
        n = n->parent;
    }
    if (n->unk1A0 == 0) {
        return NULL;
    }
    return n;
}

s32 func_00105FE0(s32 id) {
    Obj105 *obj = func_003192A0(D_55F9C0[0], id);

    if (obj == NULL) {
        return 0;
    }
    if (Node105_GetRoot(obj->unk2C) == NULL) {
        return 0;
    }
    return Node105_GetRoot(obj->unk2C)->unk19C;
}

s32 func_001071C0(s32 arg0) {
    ListNode *p;

    for (p = func_00317658(D_55F9C0[0], D_0055F920[0], 1); p != NULL; p = p->next) {
        if (func_00105FE0(p->unk4) == arg0) {
            return 1;
        }
    }
    return 0;
}

s32 func_001075B8(u32 idx) {
    HashBucket *b;
    HashEntry *e;
    u32 n;
    s32 result = 0;

    b = gTable.buckets;
    if (idx >= gTable.count) {
        e = NULL;
        n = 0;
    } else {
        b += idx;
        e = b->entries;
        n = b->count;
    }
    while (n != 0) {
        if (func_0019FAD0(e->key) != 0) {
            result++;
        }
        e++;
        n--;
    }
    return result;
}
