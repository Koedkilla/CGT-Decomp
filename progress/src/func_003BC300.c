/* identical to func_003BC2D8 (matched), with its names changed by decompdecomp */
extern f32 D_0065E974[];
extern s32 D_00563E48[];
extern s32 D_0055F930[];

s32 func_0028DD88(f32 x);
void func_00347A98(s32 a, s32 b);
f32 func_003E92C0(s32 a);
f32 func_003E92D8(s32 a);

void func_003BC300(void) {
    func_0028DD88(D_0065E974[0]);
}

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
        for (i = 0; i < list->count; i++) {
            func_003BC398(ctx, PtrList_Get(list, i));
        }
    }
}

void func_003BC440(void) {
    if (D_00563E48[0] != 0) {
        func_00347A98(D_00563E48[0], 3);
        D_00563E48[0] = 0;
    }
}

typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[4];
    u8 unk38[8];
} Obj478;

void func_003BC4E0(Obj478 *o, s32 a, s32 b, void *c);

void func_003BC478(Obj478 *o) {
    o->unk2C = func_0028DD88(func_003E92C0(D_0055F930[0]));
    o->unk30 = func_0028DD88(func_003E92D8(D_0055F930[0]));
    func_003BC4E0(o, o->unk2C, o->unk30, o->unk38);
}
