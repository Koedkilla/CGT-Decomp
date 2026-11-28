typedef struct Node {
    u8 pad0[0x1C];
    u32 flags0 : 19;
    u32 attached : 1; /* 0x1C bit 19 */
    u32 flags20 : 5;
    u32 dirty : 1;    /* 0x1C bit 25 */
    u32 flags26 : 6;
    u8 pad20[0x3C - 0x20];
    u8 type;          /* 0x3C */
    u8 pad3D[0x58 - 0x3D];
    struct Node *slots[2]; /* 0x58 */
    struct Node *current;  /* 0x60 */
} Node;

static inline void Node_SetAttached(Node *n, s32 on)
{
    n->attached = on;
}

static inline void Node_SetDirty(Node *n, s32 on)
{
    n->dirty = on;
}

void func_003C2EA0(Node *);
void func_003C4778(Node *);
Node *func_003C4F58(Node *, s32);

void func_003C4EC0(Node *n, Node *item, s32 idx)
{
    Node *old = n->slots[idx];

    if (old != NULL) {
        u32 i;
        s32 found = 0;

        n->slots[idx] = NULL;
        for (i = 0; i < 2; i++) {
            if (n->slots[i] == old) {
                found = 1;
            }
        }
        if (!found) {
            Node_SetAttached(old, 0);
        }
    }
    n->slots[idx] = item;
    if (item != NULL) {
        Node_SetAttached(item, 1);
    }
}

s32 func_003C4E48(Node *n)
{
    if (n->current == NULL || n->current->type != 2) {
        return 6;
    }
    if (func_003C4F58(n, 0) == n->current) {
        return 4;
    }
    if (func_003C4F58(n, 1) == n->current) {
        return 5;
    }
    return 6;
}

void func_003C4E28(Node *n)
{
    n->current = NULL;
    func_003C4778(n);
}

void func_003C4CB0(Node *n)
{
    u32 i;

    func_003C2EA0(n);
    n->current = NULL;
    Node_SetDirty(n, 1);
    for (i = 0; i < 2; i++) {
        n->slots[i] = NULL;
    }
}
