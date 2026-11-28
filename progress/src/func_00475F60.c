typedef struct Node473 {
    struct Node473 *next;
    s32 key;
} Node473;

typedef struct List473 {
    u8 pad0[0xC];
    Node473 *head;
} List473;

typedef struct Mgr468 {
    u8 pad0[0x7C8];
    void *unk7C8[2];
} Mgr468;

typedef struct SkelDef {
    char name[0x2C];
    s32 parent;
} SkelDef;

typedef struct Item470 {
    s32 flags;
    u8 pad4[0x58];
    s32 mask;
} Item470;

typedef struct Group470 {
    s32 unk0;
    s32 count;
    Item470 **items;
} Group470;

typedef struct GNode470 {
    struct GNode470 *next;
    Group470 *group;
} GNode470;

typedef struct Ref470 {
    s32 unk0;
    Item470 *item;
} Ref470;

typedef struct RNode470 {
    struct RNode470 *next;
    Ref470 *ref;
} RNode470;

typedef struct Obj470 {
    u8 pad0[8];
    GNode470 *groups;
    RNode470 *refs;
} Obj470;

extern SkelDef D_00569988[2];

void *func_004A40C0(SkelDef *, void *);
void func_0046DFA0(void *, const char *);
void func_0046DE98(void *);

static inline void ReleaseAt(void **arr, s32 i) {
    void **p = &arr[i];

    if (*p != NULL) {
        func_0046DE98(*p);
        *p = NULL;
    }
}

Node473 *func_00473B10(List473 *list, s32 key) {
    Node473 *n = list->head;

    if (key == 0) {
        return n;
    }
    while (n != NULL) {
        if (n->key == key) {
            return n;
        }
        n = n->next;
    }
    return NULL;
}

void func_00475EA8(Mgr468 *self) {
    s32 i;

    for (i = 0; i < 2; i++) {
        void *parent;

        if (D_00569988[i].parent == -1) {
            parent = NULL;
        } else {
            parent = self->unk7C8[D_00569988[i].parent];
        }
        self->unk7C8[i] = func_004A40C0(&D_00569988[i], parent);
    }
    func_0046DFA0(self->unk7C8[0], "BIP01_R_FOOT");
    func_0046DFA0(self->unk7C8[1], "BIP01_R_FOOT");
}

void func_00475F60(Mgr468 *self) {
    s32 i;

    for (i = 0; i < 2; i++) {
        ReleaseAt(self->unk7C8, i);
    }
}

s32 func_00470420(Obj470 *obj) {
    s32 result = 0;
    GNode470 *g;
    RNode470 *r;
    s32 i;

    for (g = obj->groups; g != NULL; g = g->next) {
        for (i = 0; i < g->group->count; i++) {
            Item470 *it = g->group->items[i];

            if (it->flags & 1) {
                result |= it->mask;
            }
        }
    }
    r = obj->refs;
    while (r != NULL) {
        Ref470 *ref = r->ref;

        r = r->next;
        if (ref != NULL) {
            Item470 *it = ref->item;

            if (it->flags & 1) {
                result |= it->mask;
            }
        }
    }
    return result;
}
