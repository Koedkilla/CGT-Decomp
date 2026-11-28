/* identical to func_0016FA48 (matched), with its names changed by decompdecomp */
typedef struct NgObj NgObj;

typedef struct NgNode {
    s32 active;             /* 0x0 */
    s32 unk4;
    struct NgNode *next;    /* 0x8 */
    s32 unkC;
    NgObj *obj;             /* 0x10 */
} NgNode;

struct NgObj {
    u8 pad0[0x840];
    NgNode children;        /* 0x840: list head */
};

void func_001727B8(NgNode *, NgNode *);

void func_0016FA90(NgObj *o, NgObj *child) {
    NgNode *head = &o->children;
    NgNode *n = head;
    NgNode *next;

    do {
        next = n->next;
        if (next == head) {
            return;
        }
        n = next;
    } while (child != next->obj);
    func_001727B8(head, next);
}
