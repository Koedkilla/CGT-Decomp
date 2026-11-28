typedef struct RpcNode {
    struct RpcNode *next;                   /* 0x0 */
    s32 id;                                 /* 0x4 */
    s32 (*fn)(s32, s32, s32, s32);          /* 0x8 */
    s32 arg;                                /* 0xC */
} RpcNode;

extern RpcNode D_007FA740[64];
extern RpcNode *D_007FAB40;

s32 func_004D5710(s32 cmd, void *args);
s32 func_004DC3F0(void);
s32 func_004DC440(void);
s32 func_004DD518(s32);

s32 func_004DDEC8(s32 a)
{
    struct { s32 a; } p;

    p.a = a;
    return func_004D5710(0x10, &p);
}

s32 func_004DD940(void)
{
    s32 i;

    D_007FAB40 = D_007FA740;
    for (i = 63; i >= 0; i--) {
        D_007FA740[i].next = &D_007FA740[i + 1];
    }
    D_007FA740[63].next = NULL;
    return 0;
}

s32 func_004DD990(s32 a0, s32 a1, s32 a2, RpcNode *node)
{
    s32 r;
    RpcNode *tmp;

    r = node->fn(((s32)node << 4) | (a0 & 0xFE) | 1, a1, a2, node->arg);
    if (r == 0) {
        r = -1;
        tmp = D_007FAB40;
        D_007FAB40 = node;
        node->next = tmp;
        node->id = 0;
    }
    return r;
}

s32 func_004DDC10(s32 id)
{
    RpcNode *node = (RpcNode *)(((u32)id >> 8) << 4);
    s32 intr = func_004DC3F0();
    RpcNode *tmp;

    if (id < 0 || ((id ^ node->id) & 0xFF) != 0) {
        if (intr) {
            func_004DC440();
        }
        return 0x80008002;
    }
    func_004DD518(node->id);
    tmp = D_007FAB40;
    D_007FAB40 = node;
    node->next = tmp;
    node->id = 0;
    if (intr) {
        func_004DC440();
    }
    return 0;
}
