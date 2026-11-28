typedef struct Node {
    u8 pad0[0x3C];
    u8 type;          /* 0x3C */
    u8 pad3D[0x60 - 0x3D];
    struct Node *current;  /* 0x60 */
} Node;

Node *func_003C4F58(Node *, s32);

s32 func_003C4E48(Node *n)
{
    Node *cur = n->current;

    if (cur != NULL && cur->type == 2) {
        if (n->current == func_003C4F58(n, 0)) {
            return 4;
        }
        if (n->current == func_003C4F58(n, 1)) {
            return 5;
        }
    }
    return 6;
}
