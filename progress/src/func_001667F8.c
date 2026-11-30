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

extern s32 D_0033074C[];
extern char D_0037C538[];
extern char D_0037C550[];
s32 func_0015B3B0(void *p);
void func_0013E370(s32 a, s32 b);
void func_0013E348(void);
void func_0012A680(s32 a);
void func_00166AE0(s32 sel) {
    if (D_0033074C[0] == 0) {
        func_0013E348();
        return;
    }
    switch (sel) {
    case 0:
    case 1:
        if (func_0015B3B0(D_0037C538)) {
            if (func_0015B3B0(D_0037C550)) {
                func_0013E370(3, 0);
            } else {
                func_0013E370(3, 0);
            }
        } else {
            func_0013E370(3, 0);
        }
        break;
    case 2:
        func_0012A680(0);
        break;
    }
}

extern char D_0037C498[];
extern s32 D_00325084[];
char *func_0013C418(s32 id);
s32 func_001A7FD8(char *buf, s32 size, const char *fmt, ...);
void func_001350C8(s32 a, s32 b, s32 c, char *msg, void (*cb)(s32), s32 d);
void func_00166AA0(s32 sel);
void func_00166880(s32 sel);
void func_001667F8(s32 sel) {
    char buf[0x258];
    if (sel >= 0) {
        func_001A7FD8(buf, sizeof(buf), func_0013C418(0x77), D_0037C498);
        if (D_0033074C[0]) {
            func_001350C8(0, 500, 250, buf, func_00166AA0, D_00325084[0]);
        } else {
            func_001350C8(0, 500, 250, buf, func_00166AE0, D_00325084[0]);
        }
    } else {
        func_00166880(sel);
    }
}
