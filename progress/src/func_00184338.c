typedef struct { long a, b; } NgBox;
typedef struct NgWidget NgWidget;
typedef struct { u8 pad[0x110]; void (*update)(NgWidget *); } NgWidgetVt;
struct NgWidget {
    u8 pad0[0x4C];
    NgWidgetVt *vt;
    u8 pad50[0x98 - 0x50];
    s32 dirty;
    u8 pad9C[0x538 - 0x9C];
    s32 unk538;
    u8 pad53C[0x920 - 0x53C];
    s32 unk920;
    u8 pad924[0x930 - 0x924];
    NgBox shown;
    NgBox box;
    NgBox prevBox;
};
typedef s32 (*NgDiffFn)(NgWidget *, NgWidget *, NgWidget *);
extern u8 func_003313A0[];
s32 func_0016B5D0(NgBox *, NgBox *);

s32 func_00184338(NgWidget *self, NgWidget *a, NgWidget *b) {
    s32 ret = (*(NgDiffFn *)(func_003313A0 + 0x648))(self, a, b);
    if (a->unk920 != b->unk920) {
        self->unk920 = a->unk920;
        self->dirty = 2;
        ret = 1;
    }
    if (func_0016B5D0(&a->box, &b->box) == 0) {
        self->prevBox = self->box;
        self->box = a->box;
        if (self->unk538 != 0) {
            self->vt->update(self);
        } else {
            self->shown = self->box;
        }
        self->dirty = 2;
        ret = 1;
    }
    return ret;
}
