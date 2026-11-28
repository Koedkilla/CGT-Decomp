/* A node's child list: an array of pointers and a u8 count, read through inline accessors. */
typedef struct PtrList {
    void **items;
    u8 count;
} PtrList;

typedef struct Node3BC {
    u8 pad0[0xC];
    s32 type;
    u8 pad10[0xC];
    u32 flags0 : 3;
    u32 flag3 : 1;
    u32 flags4 : 28;
    u8 pad20[0x20];
    PtrList children;
} Node3BC;

void func_003BD490(Node3BC *node);

static inline u32 PtrList_Count(PtrList *l) {
    return l->count;
}

static inline void *PtrList_Get(PtrList *l, u32 i) {
    if (i < l->count) {
        return l->items[i];
    }
    return NULL;
}

void func_003BC398(void *ctx, Node3BC *node) {
    PtrList *list;
    u32 i;

    if (node->type == 0xB) {
        func_003BD490(node);
    }
    if (node->flag3 == 1) {
        list = &node->children;
        for (i = 0; i < PtrList_Count(list); i++) {
            func_003BC398(ctx, PtrList_Get(list, i));
        }
    }
}
