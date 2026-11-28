/* identical to func_0018F5C0 (matched), with its names changed by decompdecomp */
/* Net GUI overlay (segment ovl_netgui_a): widget with three child widgets at 0x910/0x914/0x918. */
extern u8 D_00332C98[];   /* overlay data: the parent class's function table */

typedef struct NgObjF5C0 {
    u8 pad0[0x910];
    void *unk910;
    void *unk914;
    void *unk918;
} NgObjF5C0;

typedef void (*NgFn2_F5C0)(NgObjF5C0 *, s32);

void func_0016CF88(void *w, s32 v);

void func_0018F618(NgObjF5C0 *self, s32 v) {
    (*(NgFn2_F5C0 *)(D_00332C98 + 0x188))(self, v);
    func_0016CF88(self->unk910, v);
    func_0016CF88(self->unk914, v);
    func_0016CF88(self->unk918, v);
}
