typedef struct HNode { struct HNode *next; volatile s32 id; s32 (*fn)(s32, s32, s32, s32); s32 arg; } HNode;
extern HNode *D_00F85280;
static inline void node_free(HNode *n) { HNode *tmp = D_00F85280; D_00F85280 = n; n->next = tmp; n->id = 0; }
s32 func_001B0818(s32 a0, s32 a1, s32 a2, HNode *node) {
    s32 r;
    r = node->fn(((s32)node << 4) | (a0 & 0xFE) | 1, a1, a2, node->arg);
    if (r == 0) {
        node_free(node);
        return -1;
    }
    return r;
}

typedef struct { s32 tag; long value; } NgAttr;
extern s32 D_00330738[];
extern char D_F66D98[][4];
extern s32 D_F66D70[];
extern s32 D_F66D80[];
extern char D_0037C450[];
s32 func_001A7FD8(char *buf, s32 size, const char *fmt, ...);
void func_0016C7F8(s32 h, NgAttr *a, s32 n);

void func_001656E8(s32 i) {
    NgAttr a[1];

    func_001A7FD8(D_F66D98[i], 4, D_0037C450, D_00330738[i]);
    a[0].tag = 0x66;
    a[0].value = (long)D_F66D98[i];
    func_0016C7F8(D_F66D70[i], a, 1);
}

extern s32 D_00F66D60[];
void func_001652B8(void);
void func_00127630(s32);
void func_0012D0E0(void);

void func_00164F38(void) {
    func_001652B8();
    func_00127630(1);
    func_0012D0E0();
    D_00F66D60[0] = 2;
}

extern s32 D_00F66D90[];
extern s32 D_00F66D94[];
extern s32 D_00F66D68[];
extern s32 D_00F66D64[];

void func_00164AE8(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_F66D70[i] = 0;
        D_F66D80[i] = 0;
    }
    D_00F66D90[0] = 0;
    D_00F66D94[0] = 0;
    D_00F66D68[0] = 0;
    D_00F66D64[0] = 0;
}
