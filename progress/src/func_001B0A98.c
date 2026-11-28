typedef struct HNode {
    struct HNode *next;
    volatile s32 id;
    s32 (*fn)(s32, s32, s32, s32);
    s32 arg;
} HNode;

/* static of this library file: no name in the map, it resolves by address */
extern HNode *D_00F85280;        /* free list of handle nodes */

s32 func_001AEBE8(void);              /* DI: nonzero if interrupts were on */
s32 func_001AEC38(void);              /* EI */
s32 func_001AFF68(s32);

s32 func_001B0A98(s32 id) {
    HNode *node = (HNode *)(((u32)id >> 8) << 4);
    s32 intr = func_001AEBE8();
    HNode *tmp;

    if (id < 0 || ((id ^ node->id) & 0xFF) != 0) {
        if (intr) {
            func_001AEC38();
        }
        return 0x80008002;
    }
    func_001AFF68(node->id);
    tmp = D_00F85280;
    D_00F85280 = node;
    node->next = tmp;
    node->id = 0;
    if (intr) {
        func_001AEC38();
    }
    return 0;
}
