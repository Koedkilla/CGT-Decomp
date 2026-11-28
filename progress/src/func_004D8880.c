/* identical to ovl_netgui_a_func_001A8FB0 (matched), with its names changed by decompdecomp */
s32 func_001A8730(u32, void *, s32, s32, s32, s32);

s32 ovl_netgui_a_func_001A9000(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    if (func_001A8730(0x80000008, arg3, 0x40, 0, 0, 0) != 0) {
        return 0;
    }
    return 0x800;
}

typedef struct Item8FB0 {
    s32 id;
    u8 pad4[0x38 - 4];
    struct Item8FB0 *next;
} Item8FB0;

typedef struct Group8FB0 {
    u8 pad0[8];
    Item8FB0 *items;
    u8 padC[0x14 - 0xC];
    struct Group8FB0 *next;
} Group8FB0;

typedef struct {
    u8 pad0[0x28];
    Group8FB0 *groups;
} Owner8FB0;

Item8FB0 *func_004D8880(s32 id, Owner8FB0 *owner) {
    Group8FB0 *g;
    Item8FB0 *it;

    for (g = owner->groups; g != NULL; g = g->next) {
        for (it = g->items; it != NULL; it = it->next) {
            if (it->id == id) {
                return it;
            }
        }
    }
    return NULL;
}

typedef struct List9260 List9260;

typedef struct Node9260 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x1C - 0x10];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 pad38[4];
    struct Node9260 *next;
    List9260 *list;
} Node9260;

struct List9260 {
    s32 unk0;
    s32 unk4;
    u8 pad8[4];
    Node9260 *head;
    Node9260 *tail;
};

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    u8 pad18[4];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    Node9260 *node;
} Req9260;

s32 func_001A64A4(s32);

s32 func_001A9260(Req9260 *req) {
    Node9260 *node = req->node;
    List9260 *list = node->list;

    if (list->head == NULL) {
        list->head = node;
    } else {
        list->tail->next = node;
    }
    list->tail = node;
    node->unk20 = req->unk14;
    node->unk1C = req->unk1C;
    node->unk24 = req->unk20;
    node->unkC = req->unk24;
    node->unk28 = req->unk28;
    node->unk2C = req->unk2C;
    node->unk30 = req->unk30;
    node->unk34 = req->unk10;
    if (list->unk0 >= 0 && list->unk4 == 0) {
        return func_001A64A4(list->unk0);
    }
}
