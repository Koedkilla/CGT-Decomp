/* Net GUI overlay (segment ovl_netgui_a): widget with three child widgets at 0x910/0x914/0x918. */
extern u8 func_00332C90[];   /* overlay data: the parent class's function table */

typedef struct NgObj73620 {
    u8 pad0[0x910];
    void *unk910;
    void *unk914;
    void *unk918;
} NgObj73620;

typedef void (*NgFn2_73620)(NgObj73620 *, s32);

void func_0016CF38(void *w, s32 v);

void func_00173620(NgObj73620 *self, s32 v) {
    (*(NgFn2_73620 *)(func_00332C90 + 0x188))(self, v);
    func_0016CF38(self->unk910, v);
    func_0016CF38(self->unk914, v);
    func_0016CF38(self->unk918, v);
}

extern s32 (*D_00F76E34[])(void);
extern s32 (*D_00F76E30[])(void);
extern void (*D_00F76E44[])(void);

s32 func_00172AC0(void) {
    if (D_00F76E34[0] != NULL) {
        return D_00F76E34[0]();
    }
    return -1;
}

s32 func_00172A88(void) {
    if (D_00F76E30[0] != NULL) {
        return D_00F76E30[0]();
    }
    return -1;
}

void func_00172A60(void) {
    if (D_00F76E44[0] != NULL) {
        D_00F76E44[0]();
    }
}
