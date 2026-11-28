typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
    void *data;
} ListNode;

typedef struct Widget {
    u8 pad0[0x990];
    s32 unk990;
    s32 unk994;
    s32 unk998;
    s32 unk99C;
    s32 unk9A0;
    s32 unk9A4;
    s32 unk9A8;
    u8 unk9AC[4];
    void *unk9B0;
    ListNode unk9B4;
    s32 unk9C0;
    s32 unk9C4;
    s32 unk9C8;
    s32 unk9CC;
    u8 unk9D0[4];
} Widget;

void func_001714F0(void *p, s32 n);
void func_001715A8(void *p);
void ovl_netgui_a_func_00171F90(Widget *o);
void func_0016F918(Widget *o);

void func_0016F328(Widget *o) {
    o->unk9CC = o->unk9C0 = o->unk9C4 = o->unk9C8 = 0;
    o->unk998 = 0;
    o->unk99C = 0;
    o->unk9A0 = 0;
    o->unk9A4 = 0;
    func_001715A8(o->unk9D0);
    ovl_netgui_a_func_00171F90(o);
    func_0016F918(o);
    o->unk990 = 1;
    o->unk994 = 2;
    o->unk9B4.next = o->unk9B4.prev = &o->unk9B4;
    o->unk9B4.data = 0;
}

void func_0016F3A0(Widget *o) {
    func_001714F0(o->unk9AC, 2);
}
