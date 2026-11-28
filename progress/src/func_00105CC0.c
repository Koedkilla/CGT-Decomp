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

typedef struct Elem330 {
    u8 pad0[0x330];
} Elem330;

typedef struct Mgr104 {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
    struct Mgr104 *unk28;
    s32 unk2C;
    void *unk30;
    Elem330 *unk34;
} Mgr104;

extern u8 D_00627098[];
extern s32 D_0055F9DC[];
extern Mgr104 *D_0054E590[];

Obj3E0 *func_0014EE88(void *, s32);
void func_004BD8B8(void *);
void func_004BD898(void *);
void func_00388230(Elem330 *, s32);
s32 func_00347450(s32);
void func_001046C8(Mgr104 *);
void func_00105D10(Mgr104 *, s32);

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

void func_00105C60(void) {
    Mgr104 *p = D_0054E590[0];

    while (p != NULL) {
        Mgr104 *next = p->unk28;

        if (p != NULL) {
            func_00105D10(p, 3);
        }
        p = next;
    }
    D_0054E590[0] = NULL;
}

Mgr104 *func_00105CC0(Mgr104 *this, s32 arg1) {
    this->unk20 = func_00347450(D_0055F9DC[0]);
    this->unk24 = arg1;
    this->unk28 = NULL;
    func_001046C8(this);
    return this;
}

void func_00105D10(Mgr104 *this, s32 flags) {
    if (this->unk30 != NULL) {
        func_004BD8B8(this->unk30);
        this->unk30 = NULL;
    }
    if (this->unk34 != NULL) {
        Elem330 *end = (Elem330 *)(((s32 *)this->unk34)[-4] * sizeof(Elem330) + (u32)this->unk34);

        while (this->unk34 != end) {
            end--;
            func_00388230(end, 0);
        }
        func_004BD8B8((u8 *)this->unk34 - 0x10);
        this->unk34 = NULL;
    }
    if (flags & 1) {
        func_004BD898(this);
    }
}

s32 func_001077C8(s32 id) {
    Obj3E0 *obj = func_0014EE88(D_00627098, id);

    if (obj->unk3E0 == NULL) {
        return 0;
    }
    return Node105_GetRoot(obj->unk3E0->unk2C)->unk19C;
}
