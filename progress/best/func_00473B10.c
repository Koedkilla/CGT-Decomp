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
    void *unk7C8[1];
} Mgr468;

extern Mgr468 *D_0056CB90;
extern s32 D_0056CB94;

s32 func_0046E640(void *);
void func_00468078(void);
void func_004682C0(void);
void func_00474480(const char *);
void func_00475EA8(Mgr468 *);
void func_00475F60(Mgr468 *);
void func_00475FC8(Mgr468 *);
void hlo_00479460(Mgr468 *);
void hlo_004795c8(Mgr468 *);
void func_00479710(Mgr468 *);
void func_00479778(Mgr468 *);
void func_00479A88(Mgr468 *);
void func_00479AF8(Mgr468 *);
void func_00479B48(Mgr468 *);
void func_00479C98(Mgr468 *);
void func_00479CE8(Mgr468 *);
void func_00479DF0(Mgr468 *);
void func_00479F08(Mgr468 *);
void func_00479F58(Mgr468 *);
void func_004BD898(void *);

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

s32 func_00475C60(s32 idx) {
    void *p = D_0056CB90->unk7C8[idx];

    if (p != NULL) {
        return func_0046E640(p);
    }
    return 0;
}

Mgr468 *func_00475D80(Mgr468 *self) {
    D_0056CB90 = self;
    func_00468078();
    hlo_00479460(self);
    func_00475FC8(self);
    func_00475EA8(self);
    func_00479710(self);
    if (D_0056CB94 == 0) {
        func_00479A88(self);
        func_00479B48(self);
        func_00479CE8(self);
        func_00479F08(self);
        hlo_004795c8(self);
    }
    func_00474480("TOTAL AFTER CONSTRUCTION");
    return self;
}

void func_00475E18(Mgr468 *self, s32 flags) {
    if (D_0056CB94 == 0) {
        func_00479F58(self);
        func_00479DF0(self);
        func_00479C98(self);
        func_00479AF8(self);
    }
    func_00479778(self);
    func_00475F60(self);
    func_004682C0();
    func_00474480("TOTAL AFTER DESTRUCTION");
    if (flags & 1) {
        func_004BD898(self);
    }
}
