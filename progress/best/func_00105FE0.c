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

extern s32 D_55F9C0[];

Obj105 *func_003192A0(s32, s32);

static inline Node105 *Node105_GetRoot(Node105 *x) {
    Node105 *root = NULL;

    if (x != NULL) {
        Node105 *y = x;

        while (y->parent != NULL) {
            y = y->parent;
        }
        root = (y->unk1A0 != 0) ? y : NULL;
    }
    return root;
}

s32 func_00105FE0(s32 id) {
    Obj105 *obj = func_003192A0(D_55F9C0[0], id);

    if (obj != NULL && Node105_GetRoot(obj->unk2C) != NULL) {
        return Node105_GetRoot(obj->unk2C)->unk19C;
    }
    return 0;
}
