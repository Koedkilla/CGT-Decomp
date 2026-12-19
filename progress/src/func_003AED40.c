/* identical to func_003AF418 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} Rec28;

typedef struct {
    s32 refcount;     /* 0x00 */
    s32 count;        /* 0x04 */
    Rec28 entries[8]; /* 0x08 */
} RecList;

extern RecList D_0065E680;

typedef struct Node {
    u8 pad[0x3C];
    void *unk3C;
    struct Node *child; /* 0x40 */
    struct Node *next;  /* 0x44 */
} Node;

void func_003AF858(Node *);

void func_003AF898(Node *node) {
    Node *next;

    while (node != NULL) {
        next = node->next;
        if (node->child != NULL) {
            func_003AF898(node->child);
            node->child = NULL;
        }
        func_003AF858(node);
        node = next;
    }
}

Rec28 *func_003AF8F8(s32 key) {
    RecList *list = &D_0065E680;
    u32 i;

    for (i = 0; i < list->count; i++) {
        Rec28 *e = &list->entries[i];
        if (e->unk0 == key) {
            return e;
        }
    }
    return NULL;
}

typedef struct {
    u8 pad0[0x28];
    f32 unk28;
    f32 unk2C;
    u8 pad30[0x24];
    void (*unk54)();
} Actor;

void func_003AED50();
void func_003AF258();

void func_003AED40(void *arg0, Actor *arg1) {
    arg1->unk54 = func_003AED50;
}

void func_003AF240(void *arg0, Actor *arg1, Actor *arg2) {
    arg1->unk54 = func_003AF258;
    arg1->unk28 = arg2->unk2C;
}
