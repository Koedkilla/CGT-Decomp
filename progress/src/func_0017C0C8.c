/* Net GUI overlay (segment ovl_netgui_a): widget with a 0x5C0 rect. */
typedef void (*NgApiFn)(void);
extern u8 func_00332C90[];   /* overlay data: the parent class's function table */

typedef struct {
    u8 pad0[0x98];
    s32 unk98;
    u8 pad9C[0x524];
    u8 unk5C0[0x10];
} NgObj17C;

typedef s32 (*NgFn3)(NgObj17C *, NgObj17C *, NgObj17C *);

s32 func_0016B5D0(void *, void *);
void func_0017C4A0(NgObj17C *);
void func_0017C4B0(NgObj17C *);

void func_0017C0C8(void) {
    (*(NgApiFn *)(func_00332C90 + 0x100))();
}

void func_0017C0F0(NgObj17C *self) {
    (*(NgApiFn *)(func_00332C90 + 0x108))();
    func_0017C4A0(self);
    func_0017C4B0(self);
}

void func_0017C160(void) {
    (*(NgApiFn *)(func_00332C90 + 0x144))();
}

s32 func_0017C188(NgObj17C *self, NgObj17C *a, NgObj17C *b) {
    s32 ret = (*(NgFn3 *)(func_00332C90 + 0x150))(self, a, b);

    if (func_0016B5D0(a->unk5C0, b->unk5C0) == 0) {
        self->unk98 = 2;
        ret = 1;
    }
    return ret;
}
