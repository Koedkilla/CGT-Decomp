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

static inline void NgSetValue918(NgObj918 *self, s32 v) {
    if (self->unk4C->unk128 != NULL) {
        self->unk4C->unk128(self, v);
    }
}

s32 func_0017BE20(NgObj918 *self, u16 *ev) {
    s32 ret = (*(NgFn2_918 *)(func_00332C90 + 0x144))(self, ev);
    s32 type = *ev;

    if (type >= 5) {
        if (type < 8) {
            NgSetValue918(self, self->unk918 == 0);
        }
    }
    return ret;
}
