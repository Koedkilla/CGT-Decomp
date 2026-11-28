/* Net GUI overlay (segment ovl_netgui_a): widget with a 16-byte rect at 0x3CB0. */
typedef void (*NgApiFn)(void);
extern u8 func_00332C90[];   /* overlay data: the parent class's function table */

typedef struct {
    long a;
    long b;
} NgRect16;

typedef struct {
    u8 pad0[0x98];
    s32 unk98;
    u8 pad9C[0x3CB0 - 0x9C];
    NgRect16 unk3CB0;
} NgObj9C8;

typedef s32 (*NgFn3_9C8)(NgObj9C8 *, NgObj9C8 *, NgObj9C8 *);
s32 func_0016B5D0(void *, void *);

s32 func_0017F9C8(NgObj9C8 *self, NgObj9C8 *a, NgObj9C8 *b) {
    s32 ret = (*(NgFn3_9C8 *)(func_00332C90 + 0x150))(self, a, b);

    if (func_0016B5D0(&a->unk3CB0, &b->unk3CB0) == 0) {
        self->unk3CB0 = a->unk3CB0;
        self->unk98 = 2;
        ret = 1;
    }
    return ret;
}
