/* Recursive tree walk: sums unk22 over a node and all its children, tracking the recursion depth
 * (D_005616EC) and the deepest level seen (D_005616F0). The empty loop is a stripped debug indent.
 * Built with -Os -G0 (see notes): depth is an aggregate member (array form), maxDepth a scalar. */
typedef struct Node352 {
    u8 pad0[0x20];
    u16 numChildren;            /* 0x20 */
    u16 unk22;                  /* 0x22 */
    u8 pad24[0x80];
    struct Node352 **children;  /* 0xA4 */
} Node352;

extern u32 D_005616EC[];
extern u32 D_005616F0;

s32 func_00352AF8(Node352 *node) {
    s32 total;
    u32 i;

    total = node->unk22;
    if (D_005616EC[0] > D_005616F0) {
        D_005616F0 = D_005616EC[0];
    }
    for (i = 0; i < D_005616EC[0]; i++) {
    }
    D_005616EC[0]++;
    for (i = 0; i < node->numChildren; i++) {
        total += func_00352AF8(node->children[i]);
    }
    D_005616EC[0]--;
    return total;
}
