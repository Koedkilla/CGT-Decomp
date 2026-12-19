typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VEntry27A;

typedef struct {
    u8 pad0[0x20];
    VEntry27A *vtbl;    /* 0x20 */
    u8 unk24[0x1C];     /* 0x24 */
} Obj27A;

typedef struct {
    u8 pad0[0x1C];
    s32 flags1C;        /* 0x1C */
    VEntry27A *vtbl;    /* 0x20 */
} Node27A;

typedef struct { s32 w[9]; } Rec24;
extern Rec24 D_00629050;
extern Rec24 D_00632848;

void func_0027A990(void)
{
    D_00632848 = D_00629050;
}

s32 func_003EAC40(void);
Node27A *func_003C1C00(void *, u32);
void func_00279CF8(Obj27A *);
void func_0027AAC8(Obj27A *self);
void func_0027AB48(Obj27A *self);
void func_0027AB90(Obj27A *self);
void func_0027AB98(Obj27A *self);
void func_0027ABA0(Obj27A *self);

s32 func_0027AA20(Obj27A *self, s32 msg, s32 *data)
{
    switch (msg) {
    case 29:
        func_0027AAC8(self);
        return 1;
    case 21:
        func_0027AB48(self);
        return 1;
    case 22:
        func_0027AB90(self);
        return 1;
    case 5:
        func_0027AB98(self);
        return 1;
    case 4:
        if (data[4] == 0xD0D96E32) {
            func_0027ABA0(self);
            return 1;
        }
        break;
    }
    return 0;
}

void func_0027AAC8(Obj27A *self)
{
    if (func_003EAC40() == 1) {
        Node27A *n;
        n = func_003C1C00(self->unk24, 0x40919218);
        n->flags1C &= ~0x8000;
        n = func_003C1C00(self->unk24, 0x8399AB23);
        ((void (*)(void *))n->vtbl[2].pfn)((u8 *)n + n->vtbl[2].delta);
    }
}

void func_0027AB48(Obj27A *self)
{
    VEntry27A *e = &self->vtbl[12];
    ((void (*)(void *, s32, Obj27A *))e->pfn)((u8 *)self + e->delta, 0x1F5, self);
    func_00279CF8(self);
}
