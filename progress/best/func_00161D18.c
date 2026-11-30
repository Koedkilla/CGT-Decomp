typedef struct HNode { struct HNode *next; volatile s32 id; s32 (*fn)(s32, s32, s32, s32); s32 arg; } HNode;
extern HNode *D_00F85280;
static inline void node_free(HNode *n) { HNode *tmp = D_00F85280; D_00F85280 = n; n->next = tmp; n->id = 0; }
s32 func_001B0818(s32 a0, s32 a1, s32 a2, HNode *node) { s32 r; r = node->fn(((s32)node << 4) | (a0 & 0xFE) | 1, a1, a2, node->arg); if (r == 0) { node_free(node); return -1; } return r; }

extern s32 D_00F66D00;
extern s32 D_00F66D04;
extern s32 D_00F66D08;
extern s32 D_00F66D0C;
extern s32 D_00F66D10;
extern s32 D_00F66D14;
extern s32 D_00F66D18;
extern s32 D_00F66D1C;
extern s32 D_00F66D20;
extern s32 D_00F66D28;
extern s32 D_00F66D2C;
extern s32 D_00F66D38;
extern s32 D_00F66D3C;
extern s32 D_00F66D40;

void func_00161FA0(void);
void func_00169690(s32 a0, s32 a1);
void func_001695C8(s32 a0, s32 a1, s32 a2);

void func_00161D18(s32 a0, long dir) {
    switch ((s32)dir) {
    case 0:
        D_00F66D38 -= 1;
        if (D_00F66D38 < 0) {
            D_00F66D38 = 0;
        }
        if (D_00F66D2C - D_00F66D28 < D_00F66D38) {
            D_00F66D38 = D_00F66D2C - D_00F66D28;
        }
        func_00169690(D_00F66D0C, D_00F66D38);
        break;
    case 1:
        D_00F66D38 += 1;
        if (D_00F66D38 < 0) {
            D_00F66D38 = 0;
        }
        if (D_00F66D2C - D_00F66D28 < D_00F66D38) {
            D_00F66D38 = D_00F66D2C - D_00F66D28;
        }
        func_00169690(D_00F66D0C, D_00F66D38);
        break;
    }
}

void func_00160CB8(void) {
    D_00F66D1C = 0;
    D_00F66D20 = 0;
    D_00F66D18 = 0;
    D_00F66D14 = 0;
    D_00F66D10 = 0;
    D_00F66D0C = 0;
    D_00F66D08 = 0;
    D_00F66D04 = 0;
}

void func_00160C40(s32 a0, s32 a1) {
    func_001695C8(D_00F66D0C, a0, a1);
    D_00F66D2C = a1;
    D_00F66D00 = 1;
    D_00F66D38 = 0;
    D_00F66D3C = 0;
    D_00F66D40 = 0;
    func_00161FA0();
}
