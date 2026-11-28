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
} Obj2C;

typedef struct {
    u8 pad0[0x3E0];
    Obj2C *unk3E0;
} Obj3E0;

extern u8 D_00627098[];

Obj3E0 *func_0014EE88(void *, s32);

static inline Node105 *Node105_GetRoot(Node105 *x) {
    if (x != NULL) {
        Node105 *y = x;

        while (y->parent != NULL) {
            y = y->parent;
        }
        return (y->unk1A0 != 0) ? y : NULL;
    }
    return NULL;
}

s32 func_001077C8(s32 id) {
    Obj3E0 *obj = func_0014EE88(D_00627098, id);

    if (obj->unk3E0 == NULL) {
        return 0;
    }
    return Node105_GetRoot(obj->unk3E0->unk2C)->unk19C;
}
