/* Debug walk of a tree node (same file as func_00352AF8, built -Os -G0): toggles a debug colour, then visits
 * the node's items and recurses into its children. The empty loop and the unused 32-byte buffer are what is
 * left of stripped debug output. */
typedef struct Item352 {
    s32 unk0;
} Item352;

typedef struct Node352 {
    u8 pad0[0x20];
    u16 numChildren;            /* 0x20 */
    u16 numItems;               /* 0x22 */
    u8 pad24[0x80];
    void **entries;             /* 0xA4: numChildren child nodes, then numItems items */
} Node352;

static inline u32 GetNumChildren(Node352 *node) {
    return node->numChildren;
}

static inline u16 GetNumItems(Node352 *node) {
    return node->numItems;
}

static inline Node352 *GetChild(Node352 *node, u32 i) {
    if (i < node->numChildren) {
        return (Node352 *)node->entries[i];
    }
    return NULL;
}

static inline Item352 *GetItem(Node352 *node, u32 i) {
    if (i < node->numItems) {
        return (Item352 *)node->entries[node->numChildren + i];
    }
    return NULL;
}

extern u32 D_005616F4;
void func_00352D68(Item352 *);

void func_00352C38(Node352 *node) {
    char buf[32];
    u32 i;

    if (D_005616F4 == 0x800000FF) {
        D_005616F4 = 0x8000FF00;
    } else {
        D_005616F4 = 0x800000FF;
    }
    for (i = 0; i < 0x20; i++) {
    }
    for (i = 0; i < GetNumItems(node); i++) {
        if (GetItem(node, i)->unk0 != 0) {
            func_00352D68(GetItem(node, i));
        }
    }
    for (i = 0; i < GetNumChildren(node); i++) {
        func_00352C38(GetChild(node, i));
    }
}
