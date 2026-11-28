/* Net GUI overlay (segment ovl_netgui_a): display globals at 0x3318D8..0x331900 and a list helper. */
extern s32 D_003318D8;
extern s32 D_003318DC;
extern s32 D_003318E0;
extern s32 D_003318E4;
extern s32 D_003318E8;
extern s32 D_003318EC;
extern s32 D_003318F0;
extern s32 D_003318F4;
extern s32 D_003318F8;
extern s32 D_003318FC;
extern s32 D_00331900;

typedef struct NgNode {
    s32 unk0;
    s32 unk4;
    struct NgNode *next;
    struct NgNode *prev;
} NgNode;

void func_00193D68(s32 *x, s32 *y, s32 *field);
s32 func_00193CE0(void);
void func_00193E98(s32 *, s32 *, s32 *);
void func_00193CC0(s32 *, s32 *);

/* unlink node b and insert it right after node a */
void func_001727B8(NgNode *a, NgNode *b) {
    NgNode *next = b->next;

    next->prev = b->prev;
    b->prev->next = next;
    a->next->prev = b;
    b->prev = a;
    b->next = a->next;
    a->next = b;
}

void func_001727E8(void) {
    func_00193E98(&D_003318DC, &D_003318E0, &D_003318E4);
    func_00193CC0(&D_003318E8, &D_003318EC);
}

/* reads the display offset and remembers it */
void func_00172830(void) {
    func_00193D68(&D_003318F0, &D_003318F4, &D_003318D8);
    D_003318F8 = D_003318F0;
    D_003318FC = D_003318F4;
    D_00331900 = func_00193CE0() == 0;
}
