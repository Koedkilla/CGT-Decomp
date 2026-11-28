typedef struct {
    u8 b[16];
} Blk16;

typedef struct NgChild NgChild;
typedef struct {
    u8 pad[0xE0];
    void (*fn)(NgChild *);
} NgChildCls;

struct NgChild {
    u8 pad[0x4C];
    NgChildCls *cls;
    u8 pad2[0xB8 - 0x50];
    Blk16 pos;
};

typedef struct NgW7 {
    u8 pad0[0xB8];
    Blk16 pos;
    u8 padC8[0x5AC - 0xC8];
    s32 unk5AC;
    s32 unk5B0;
    u8 pad5B4[0x880 - 0x5B4];
    s32 unk880;
    s32 unk884;
    s32 unk888;
    s32 unk88C;
    NgChild *child;
    s32 unk894;
} NgW7;

extern void (*func_003322C8[])();

void func_001779A0(void) {
    func_003322C8[0x2F8 / 4]();
}

void func_001779F8(NgW7 *w) {
    w->child->cls->fn(w->child);
    w->pos = w->child->pos;
}

void func_0016CB10(void *, s32, s32);

void func_00177940(NgW7 *w) {
    func_0016CB10(w->child, w->unk5AC + w->unk880 + w->unk884, w->unk5B0 + w->unk888 + w->unk88C);
    func_0016CB10((void *)w->unk894, w->unk5AC, w->unk888);
}

void func_0016CF38(s32, s32);

void func_00177A50(NgW7 *w, s32 arg1) {
    func_003322C8[0x330 / 4](w, arg1);
    func_0016CF38((s32)w->child, arg1);
    func_0016CF38(w->unk894, arg1);
}
