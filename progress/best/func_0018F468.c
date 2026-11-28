/* Net GUI overlay (segment ovl_netgui_a): slider-like widget. */
typedef void (*NgApiFn)(void);
extern u8 func_00332C90[];   /* overlay data: table of parent-class functions */

typedef struct {
    s32 type;
    s32 unk4;
    long value;
} NgArg;

typedef struct {
    u16 type;
    u8 pad2[0x12];
    s32 unk14;
    s32 unk18;
} NgEvent;

typedef struct {
    u8 pad0[0x910];
    s32 unk910;
    s32 unk914;
    s32 unk918;
    s32 pad91C;
    s32 unk920;   /* dragging */
    s32 unk924;   /* grab offset */
} NgSlider;

void func_0016C638(s32);
void func_0016C7F8(s32, NgArg *, s32);

void func_0018F1D8(NgSlider *self) {
    (*(NgApiFn *)(func_00332C90 + 0x100))();
    func_0016C638(self->unk910);
    func_0016C638(self->unk914);
    func_0016C638(self->unk918);
}

void func_0018F218(void) {
    (*(NgApiFn *)(func_00332C90 + 0x100))();
}

/* while dragging; the case values are a guess (the overlay's jump table data isn't readable) */
s32 func_0018F468(NgSlider *self, NgEvent *e) {
    NgArg args[64];

    switch (e->type) {
    case 1:
        args[0].type = 9;
        args[0].value = e->unk14 - self->unk924;
        func_0016C7F8(self->unk918, args, 1);
        return 1;
    case 2:
        self->unk920 = 0;
        /* fall through */
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
    case 14: case 15:
        return 1;
    }
    return 0;
}
