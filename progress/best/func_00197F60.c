typedef struct HNode {
    struct HNode *next;
    volatile s32 id;
    s32 (*fn)(s32, s32, s32, s32);
    s32 arg;
} HNode;

extern HNode *D_00F85280;

static inline void node_free(HNode *n) {
    HNode *tmp = D_00F85280;

    D_00F85280 = n;
    n->next = tmp;
    n->id = 0;
}

s32 func_001B0818(s32 a0, s32 a1, s32 a2, HNode *node)
{
    s32 r;

    r = node->fn(((s32)node << 4) | (a0 & 0xFE) | 1, a1, a2, node->arg);
    if (r == 0) {
        node_free(node);
        return -1;
    }
    return r;
}

extern s32 *D_00F7D428[];
extern s32 *D_00F7D42C[];
extern s32 *D_00F7D430[];
extern s32 D_0033A708[];
s32 func_001A5610(s32);

void ovl_netgui_a_func_0019B970(void *data)
{
    s32 *buf = (s32 *)((u32)data | 0x20000000);

    if (D_00F7D428[0] != NULL) {
        *D_00F7D428[0] = buf[0];
    }
    if (D_00F7D42C[0] != NULL) {
        *D_00F7D42C[0] = buf[1];
    }
    if (D_00F7D430[0] != NULL) {
        *D_00F7D430[0] = buf[0x24];
    }
    func_001A5610(D_0033A708[0]);
}

typedef struct { u8 hdr[0x24]; void *serve; } SifClient19B;
extern SifClient19B D_F7D400;
extern s32 D_F7D480[];
extern s32 D_F7E9C0[];
extern s32 D_0033A700;
extern s32 D_0033A704;
s32 func_001A5630(s32);
s32 func_001A5600(s32);
s32 func_001A92F0(void *, s32, s32, void *, s32, void *, s32, void *, void *);
void func_0019B0D8(void *);

s32 func_0019B0E8(s32 arg0)
{
    if (D_F7D400.serve == NULL) return -100;
    if (func_001A5630(D_0033A704) < 0) return -200;
    D_F7D480[5] = arg0;
    if (func_001A92F0(&D_F7D400, 0x14, 1, D_F7D480, 0x30, D_F7E9C0, 4, func_0019B0D8, 0) != 0) {
        func_001A5600(D_0033A704);
        return -91;
    }
    D_0033A700 = 0x14;
    return 0;
}

s32 func_00197F60(unsigned long *p, s16 v)
{
    p[1] = 0x42;
    p[0] = 0x44;
    p[3] = 0x49;
    p[2] = v;
    p[5] = 0x3B;
    p[4] = (0x81UL << 32) | 0x807F;
    p[7] = 0x4A;
    p[6] = 0;
    return 4;
}
