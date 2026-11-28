/* Net GUI overlay (segment ovl_netgui_a): widget with three child widgets at 0x910/0x914/0x918. */
typedef void (*NgApiFn)(void);
extern u8 func_00332C90[];   /* overlay data: the parent class's function table */
extern s32 D_00337028;       /* overlay data: this widget's class */

typedef struct NgObjF240 {
    u8 pad0[0x5A0];
    s32 unk5A0;              /* x */
    s32 unk5A4;              /* y */
    s32 unk5A8;
    s32 unk5AC;              /* w */
    s32 unk5B0;              /* h */
    u8 pad5B4[0x910 - 0x5B4];
    void *unk910;
    void *unk914;
    void *unk918;
    u8 pad91C[0x92C - 0x91C];
    s32 unk92C;
    s32 unk930;
    s32 unk934;
} NgObjF240;

void func_0016CA68(void *w, s32 x, s32 y);   /* move */
void func_0016CB10(void *w, s32 cx, s32 cy); /* resize */
void *func_0016B170(s32, s32, s32, s32, s32);

void func_0018F218(void) {
    (*(NgApiFn *)(func_00332C90 + 0x100))();
}

void func_0018F4E8(NgObjF240 *self) {
    func_0016CA68(self->unk910, self->unk5A0, self->unk5A4);
    func_0016CA68(self->unk914, self->unk5A0 + self->unk92C, self->unk5A4);
    func_0016CA68(self->unk918, self->unk5A0 + self->unk92C - (self->unk930 >> 1),
                  self->unk5A4 - ((self->unk934 >> 1) - (self->unk5B0 >> 1)));
}

void func_0018F568(NgObjF240 *self) {
    func_0016CB10(self->unk910, self->unk92C, self->unk5B0);
    func_0016CB10(self->unk914, self->unk5AC - self->unk92C, self->unk5B0);
    func_0016CB10(self->unk918, self->unk930, self->unk934);
}

void *func_0018F678(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(D_00337028, a, b, c, d);
}
