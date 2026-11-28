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

void func_00172788(NgNode *, NgNode *);

void func_0016FAD8(NgObj *o, NgObj *a, NgObj *b) {
    NgNode *head;
    NgNode *n;
    NgNode *next;
    NgNode *found = NULL;

    if (a == b) {
        return;
    }
    n = &o->children;
    head = n;
    for (n = n->next; n != head; n = n->next) {
        if (a == n->obj) {
            found = n;
            break;
        }
    }
    if (found == NULL) {
        return;
    }
    n = head;
    do {
        next = n->next;
        if (next == head) {
            return;
        }
        n = next;
    } while (b != next->obj);
    if (next->next != found) {
        func_00172788(next->next, found);
    }
}
