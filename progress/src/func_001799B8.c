/* Net GUI overlay (segment ovl_netgui_a): colour panel widget, layout. */
typedef void (*NgApiFn)(void);
extern u8 func_00332C90[];   /* overlay data: the parent class's function table */

typedef struct {
    u8 pad0[0x5A0];
    s32 x;          /* 0x5A0 */
    s32 y;          /* 0x5A4 */
    s32 pad5A8;
    s32 w;          /* 0x5AC */
    s32 h;          /* 0x5B0 */
    u8 pad5B4[0x20];
    s32 off;        /* 0x5D4 */
    u8 pad5D8[0x2FC];
    s32 border;     /* 0x8D4 */
    u8 pad8D8[0x38];
    s32 unk910;
    s32 unk914;
    u8 pad918[0x26C];
    s32 unkB84;
    u8 padB88[0x168];
    s32 unkCF0;
    s32 unkCF4;
} NgObj179;

void func_0016CA68(s32, s32, s32);
void func_0016CB10(s32, s32, s32);
void func_00186C18(s32, s32, s32);
void func_00179A50(NgObj179 *);
void func_00179B40(NgObj179 *);
void func_001799B8(NgObj179 *);

void func_00179950(NgObj179 *self) {
    s32 px;
    s32 py;
    s32 t;

    func_001799B8(self);
    func_00179A50(self);
    func_00179B40(self);
    px = self->x + self->unkCF0;
    t = self->border + self->off;
    py = self->y + self->unkCF4;
    func_0016CA68(self->unk910, px + t, py + t);
}

void func_001799B8(NgObj179 *self) {
    s32 t;
    s32 px;
    s32 py;
    s32 ph;

    px = self->x + self->unkB84;
    t = self->border + self->off;
    px += t;
    px += self->unkCF0;
    py = self->y + self->unkCF4 + t;
    ph = self->h - (self->border + self->unkCF4) * 2;
    func_0016CA68(self->unk914, px, py);
    func_00186C18(self->unk914, px, py + ph);
}

void func_00179D58(NgObj179 *self) {
    func_0016CB10(self->unk910, self->w - (self->border + self->unkCF0) * 2, self->h - (self->border + self->unkCF4) * 2);
}

void func_00179D90(void) {
    (*(NgApiFn *)(func_00332C90 + 0x150))();
}
