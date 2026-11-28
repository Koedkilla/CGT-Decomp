typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VEntry27A;

typedef struct {
    u8 pad0[0x20];
    VEntry27A *vtbl;    /* 0x20 */
    u8 unk24[0x1C];     /* 0x24: lookup tree */
    u8 unk40[0x34];     /* 0x40 */
    u8 unk74;           /* 0x74 */
    u8 pad75[2];
    s8 unk77;           /* 0x77 */
} Obj27A;

typedef struct {
    u8 pad0[0x1C];
    s32 flags1C;        /* 0x1C */
    VEntry27A *vtbl;    /* 0x20 */
} Node27A;

typedef struct {
    u8 pad0[0x14];
    u32 flag0 : 1;
    u32 flag1 : 1;
    u32 flag2 : 1;
} Obj629050;

extern s32 D_0055F930;
extern Obj629050 D_00629050;

void func_003D8860(Obj27A *, s32);
void func_003D87C0(Obj27A *, s32);
s32 func_003C1AB0(void *, u32, s32);
void func_003D7658(s32, u32);
void func_003EAC48(s32, s32);
void func_00279CF8(Obj27A *);
s32 func_003EAC40(void);
Node27A *func_003C1C00(void *, u32);

void func_0027AC78(Obj27A *self)
{
    self->unk77 = 1;
    func_003D8860(self, 2);
    func_003D87C0(self, 0);
}

void func_0027AD10(Obj27A *self)
{
    s32 h = func_003C1AB0(self->unk40, 0x8643E38C, 0);
    switch (self->unk74) {
    case 0:
        func_003D7658(h, 0x01285E83);
        break;
    case 1:
        func_003D7658(h, 0x12845);
        break;
    }
    func_003EAC48(D_0055F930, self->unk74);
    D_00629050.flag2 = self->unk74;
}

void func_0027AB48(Obj27A *self)
{
    VEntry27A *e = &self->vtbl[12];
    ((void (*)(void *, s32, Obj27A *))e->pfn)((u8 *)self + e->delta, 0x1F5, self);
    func_00279CF8(self);
}

void func_0027AAC8(Obj27A *self)
{
    Node27A *n;
    if (func_003EAC40() == 1) {
        n = func_003C1C00(self->unk24, 0x40919218);
        n->flags1C &= ~0x8000;
        n = func_003C1C00(self->unk24, 0x8399AB23);
        ((void (*)(void *))n->vtbl[2].pfn)((u8 *)n + n->vtbl[2].delta);
    }
}
