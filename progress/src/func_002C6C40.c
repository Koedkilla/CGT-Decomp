typedef struct Node {
    struct Node *next; /* 0x00 */
    s32 unk4;          /* 0x04 */
    s16 id;            /* 0x08 */
    s16 unkA;          /* 0x0A */
    s32 unkC;          /* 0x0C */
    s32 unk10;         /* 0x10 */
    u8 pad14[0x2C];    /* 0x14 */
    s32 flags;         /* 0x40 */
    s16 sema;          /* 0x44 */
} Node;

s32 func_004D5300(s32);
s32 func_004D5320(s32);
extern s32 D_0055E758;
extern Node *D_006351B0;

void func_002C6C40(void) {
    Node *n;

    func_004D5320(D_0055E758);
    for (n = D_006351B0; n != NULL; n = n->next) {
        if (n->flags & 2) {
            n->flags &= ~2;
            func_004D5300(n->sema);
        }
    }
    func_004D5300(D_0055E758);
}
