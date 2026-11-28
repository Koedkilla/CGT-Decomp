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
s32 func_004D51D0(void);
Node *func_002C68F0(s32);
extern s32 D_0055E758[];
extern s32 D_0055E75C[];
extern s32 D_0055E760[];
extern Node *D_006351B0[];

s32 *func_002C6BD0(void) {
    Node *n = func_002C68F0(func_004D51D0());
    if (n != NULL) {
        return &n->unkC;
    }
    return D_0055E75C;
}

s32 *func_002C6C08(void) {
    Node *n = func_002C68F0(func_004D51D0());
    if (n != NULL) {
        return &n->unk10;
    }
    return D_0055E760;
}

void func_002C6C40(void) {
    Node *n;

    func_004D5320(D_0055E758[0]);
    for (n = D_006351B0[0]; n != NULL; n = n->next) {
        if (n->flags & 2) {
            n->flags &= ~2;
            func_004D5300(n->sema);
        }
    }
    func_004D5300(D_0055E758[0]);
}

s32 func_002C6CB8(void) {
    Node *n;
    s32 count = 0;

    func_004D5320(D_0055E758[0]);
    for (n = D_006351B0[0]; n != NULL; n = n->next) {
        count += (n->unkA > 0);
    }
    func_004D5300(D_0055E758[0]);
    if (count != 0) {
        return -0x17;
    }
    return 0;
}
