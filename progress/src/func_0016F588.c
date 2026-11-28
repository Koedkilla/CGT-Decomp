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
    u8 pad0[0x9B4];
    ListNode unk9B4;
} Widget;

void func_0013C3B0(void *p);
void func_0016B478(Item *item, Widget *o);

void func_0016F588(Widget *o) {
    ListNode *head = &o->unk9B4;
    ListNode *n = head->next;
    Item *item;

    while (n != head) {
        item = n->data;
        if (item->unkAC && !item->unkB4) {
            if (item->unkB0) {
                ListNode *nx = n->next;
                n->next->prev = n->prev;
                n->prev->next = n->next;
                func_0013C3B0(n);
                n = nx;
                func_0016B478(item, o);
                continue;
            }
            item->unkB0 = 1;
        }
        n = n->next;
    }
}
