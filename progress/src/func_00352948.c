/* Scene tree debug/teardown helpers (same file as func_00352AF8 / func_00352C38). */
typedef struct Vec352 {
    f32 x, y, z, w;
} Vec352 __attribute__((aligned(16)));

typedef struct Obj352 {
    u8 pad0[0xE0];
    Vec352 pos;                 /* 0xE0 */
} Obj352;

typedef struct Link352 {
    u8 pad0[0x2C];
    Obj352 *obj;                /* 0x2C */
} Link352;

typedef struct Table352 {
    u8 pad0[0x24];
    Link352 *links[32];         /* 0x24 */
} Table352;

typedef struct Item352 {
    u32 mask;                   /* 0x00 */
    Obj352 *obj;                /* 0x04 */
    Table352 *table;            /* 0x08 */
} Item352;

typedef struct Node352 Node352;

typedef struct Scene352 {
    Node352 *root;              /* 0x000 */
    u8 pad4[0x50C];
    s32 unk510;                 /* 0x510 */
    s32 unk514;                 /* 0x514 */
    u8 pad518[8];
    void *unk520;               /* 0x520 */
} Scene352;

extern u32 D_005616EC[];
extern u32 D_005616F0;
extern u32 D_005616F4;
extern void *D_00567578;

s32 func_00352AF8(Node352 *);
void func_00352C38(Node352 *);
void func_003529E8(Node352 *, s32);
void func_00406F88(void *);
void func_00407170(void *);
void func_004BD898(void *);
void func_004BD8B8(void *);

void func_00352D68(Item352 *item) {
    Vec352 a;
    Vec352 b;
    u32 i;
    s32 j;

    for (i = 0; i < 0x20; i++) {
        if (item->mask & (1 << i)) {
            j = 1;
            while (j-- != 0) {
            }
            a = item->obj->pos;
            b = item->table->links[i]->obj->pos;
        }
    }
}

void func_00352BD0(Scene352 *self) {
    if (self->unk514 != 0) {
        if (self->root != NULL) {
            func_00407170(D_00567578);
            func_00406F88(D_00567578);
            D_005616F4 = 0x800000FF;
            func_00352C38(self->root);
        }
    }
}

s32 func_00352AC0(Scene352 *self) {
    D_005616EC[0] = 0;
    D_005616F0 = 0;
    if (self->root != NULL) {
        return func_00352AF8(self->root);
    }
    return 0;
}

void func_00352948(Scene352 *self, s32 flags) {
    if (self->unk510 != 0) {
        if (self->root != NULL) {
            func_004BD8B8(self->root);
        }
        self->root = NULL;
    } else if (self->root != NULL) {
        func_003529E8(self->root, 3);
        self->root = NULL;
    }
    if (self->unk520 != NULL) {
        func_004BD8B8(self->unk520);
        self->unk520 = NULL;
    }
    if (flags & 1) {
        func_004BD898(self);
    }
}
