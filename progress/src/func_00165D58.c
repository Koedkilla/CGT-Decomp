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

typedef struct {
    s32 unk0;
    s32 unk4;
    void (*unk8)(void);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} NgPageDesc;

void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
void func_00138A30(s32, NgPageDesc *);
void func_0015EF38(void);
void func_0015EF60(void);
void func_0015F4E0(void);
void ovl_netgui_a_func_00166578(void);
void func_00165BB8(void);
void func_00166880(s32 sel);
void func_00166AE0(s32 sel);
s32 func_00166060(void);
extern s32 D_0033074C[];
extern char D_0037C498[];
extern s32 D_00325084[];
char *func_0013C418(s32 id);
s32 func_001A7FD8(char *buf, s32 size, const char *fmt, ...);
void func_001350C8(s32 a, s32 b, s32 c, char *msg, void (*cb)(s32), s32 d);
void func_00165D20(s32 sel);

void func_00166510(s32 sel) {
    NgPageDesc desc;
    if (sel >= 0) {
        func_001388F8(&desc, 1, func_0015EF38, func_0015EF60, func_0015F4E0);
        desc.unk8 = ovl_netgui_a_func_00166578;
        func_00138A30(0, &desc);
    } else {
        func_00166880(sel);
    }
}

void func_00166328(s32 sel) {
    NgPageDesc desc;
    if (sel >= 0) {
        sel = func_00166060();
        if (sel < 0) {
            if (D_0033074C[0] == 0) {
                func_00166880(sel);
                return;
            }
            func_00166AE0(0);
            return;
        }
        func_001388F8(&desc, 1, func_0015EF38, func_0015EF60, func_0015F4E0);
        desc.unk8 = func_00165BB8;
        func_00138A30(0, &desc);
        return;
    }
    if (D_0033074C[0] != 0) {
        func_00166AE0(0);
    } else {
        func_00166880(sel);
    }
}

void func_00165D58(s32 sel) {
    char buf[0x258];
    if (sel >= 0) {
        if (sel < 2) {
            func_001A7FD8(buf, sizeof(buf), func_0013C418(0x75), D_0037C498);
            func_001350C8(0, 500, 250, buf, func_00165D20, D_00325084[0]);
            return;
        }
    }
    func_00166AE0(0);
}
