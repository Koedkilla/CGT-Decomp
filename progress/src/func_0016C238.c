typedef struct NgNode NgNode;
struct NgNode {
    NgNode *next;
    u8 pad4[0x48 - 0x4];
    void (*fn48)();
    void (*fn4C)(NgNode *);
    s32 unk50;
    void (*fn54)(s32, s32, s32, s32);
    void (*fn58)(s32, s32, s32, s32);
    void (*fn5C)(s32, s32, s32, s32);
    u8 pad60[0x64 - 0x60];
    s32 unk64;
    s32 unk68;
};

extern s32 D_00331440[];

void func_0016C238(NgNode *p, NgNode *q);
void func_0016C4A0(NgNode *, s32);
void func_0016C4B8(NgNode *, s32, s32, s32);
void func_001723F0(s32, s32);
void *func_0016B170(s32, s32, s32, s32, s32);

void func_0016C1C8(NgNode *p) {
    if (p != NULL) {
        if (p->unk50 == 0) {
            func_0016C1C8(p->next);
            if (p->fn48 != NULL) {
                p->fn48();
            }
            func_0016C238(p, p);
            func_001723F0(p->unk64, p->unk68);
            p->unk50 = 1;
        }
    }
}

void func_0016C238(NgNode *p, NgNode *q) {
    if (p->unk50 == 0) {
        if (q->next != NULL) {
            func_0016C238(p, q->next);
        }
        if (q->fn4C != NULL) {
            q->fn4C(p);
        }
    }
}

void func_0016C308(NgNode *p, s32 a, s32 b, s32 c, s32 d) {
    if (p->next != NULL) {
        func_0016C308(p->next, a, b, c, d);
    }
    if (p->fn54 != NULL) {
        p->fn54(a, b, c, d);
    }
    func_0016C4A0(p, a);
    func_0016C4B8(p, a, c, d);
}

void *ovl_netgui_a_func_0016C4D8(s32 a, s32 b, s32 c, s32 d) {
    void *r;
    r = func_0016B170(D_00331440[0], a, b, c, d);
    do { return r; } while (0);
}
