typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
    void *data;
} ListNode;

typedef struct Item {
    u8 pad0[0xAC];
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
} Item;

typedef struct Widget {
    u8 pad0[0x5D4];
    s32 unk5D4;
    u8 pad5D8[0x990 - 0x5D8];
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

extern u8 func_003313A0[];
typedef void (*WidgetFn)(Widget *);

void func_0013C3B0(void *p);
void func_0016B478(Item *item, Widget *o);
void func_00171548(void *p, Widget *o, s32 *args);
void func_0016F648(Widget *o);
void func_0016F588(Widget *o);

void func_0016F498(Widget *o) {
    s32 args[3];

    func_0016F588(o);
    func_0016F648(o);
    (*(WidgetFn *)(func_003313A0 + 0x460))(o);
    if (o->unk9B0 != 0) {
        args[0] = 4;
        args[1] = o->unk5D4 + o->unk998;
        args[2] = o->unk5D4 + o->unk99C;
        func_00171548(o->unk9B0, o, args);
    }
}

void func_0016F588(Widget *o) {
    ListNode *head = &o->unk9B4;
    ListNode *n = head->next;
    Item *item;

    while (n != head) {
        item = n->data;
        if (item->unkAC && !item->unkB4) {
            if (item->unkB0) {
                ListNode *del = n;
                ListNode *nx = n->next;
                n->next->prev = n->prev;
                n->prev->next = n->next;
                n = nx;
                func_0013C3B0(del);
                func_0016B478(item, o);
                continue;
            }
            item->unkB0 = 1;
        }
        n = n->next;
    }
}
