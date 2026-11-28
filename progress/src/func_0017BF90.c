/* Net GUI overlay (segment ovl_netgui_a): widget with a value at 0x918. */
extern u8 func_00332C90[];   /* overlay data: the parent class's function table */

typedef struct NgObj918 NgObj918;

typedef struct {
    u8 pad0[0x128];
    void (*unk128)(NgObj918 *, s32);
} NgClass918;

struct NgObj918 {
    u8 pad0[0x4C];
    NgClass918 *unk4C;
    u8 pad50[0x918 - 0x50];
    s32 unk918;
};

typedef s32 (*NgFn2_918)(NgObj918 *, u16 *);
typedef s32 (*NgFn3_918)(NgObj918 *, NgObj918 *, NgObj918 *);

void func_001714C0(s32 *p, s32 n);   /* zero n words */
void func_0016D048(NgObj918 *);

s32 func_0017BDA0(NgObj918 *self, NgObj918 *a, NgObj918 *b) {
    s32 ret = (*(NgFn3_918 *)(func_00332C90 + 0x150))(self, a, b);

    if (a->unk918 != b->unk918) {
        if (self->unk4C->unk128 != NULL) {
            self->unk4C->unk128(self, a->unk918);
        } else {
            self->unk918 = a->unk918;
        }
        func_0016D048(self);
        ret = 1;
    }
    return ret;
}

s32 func_0017BE20(NgObj918 *self, u16 *ev) {
    s32 ret = (*(NgFn2_918 *)(func_00332C90 + 0x144))(self, ev);

    switch (*ev) {
    case 5:
    case 6:
    case 7:
        if (self->unk4C->unk128 != NULL) {
            self->unk4C->unk128(self, self->unk918 == 0);
        }
        break;
    }
    return ret;
}

/* params 3/4 are unused but live in memory: the prologue stores a2/a3 to 0(sp)/4(sp) */
void func_0017BF90(u8 *self, s32 unused, volatile s32 x, volatile s32 y) {
    func_001714C0((s32 *)(self + 0xD30), 1);
}

void func_0017C5D8(u8 *self, s32 unused, volatile s32 x, volatile s32 y) {
    func_001714C0((s32 *)(self + 0xCC0), 1);
}
