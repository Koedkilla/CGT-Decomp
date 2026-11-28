typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VEntry;

typedef struct {
    u8 pad0[0x214];
    VEntry *vptr;       /* 0x214 */
} VObj;

typedef struct Handler Handler;
struct Handler {
    u8 pad0[0x68];
    u32 hash;           /* 0x68 */
    s16 unk6C;          /* 0x6C */
    u8 pad6E[0x26C - 0x6E];
    s32 unk26C;         /* 0x26C */
    void (*callback)(s32); /* 0x270 */
    s16 unk274;         /* 0x274 */
    s32 unk278;         /* 0x278 */
};

extern s32 D_006335A0;
extern VObj *D_005627C8;
extern s32 D_00556704;

void func_002833F8(Handler *);
void func_00283530(Handler *);
void func_002842B0(s32);
void func_003BC678(s32, u32, s32);
void func_004C55F0(void *);
void func_00284018(s32, s32);

s32 func_002840E8(Handler *self, s32 msg)
{
    switch (msg) {
    case 0x1D:
        func_002833F8(self);
        return 1;
    case 0:
        return 1;
    case 1:
        return 1;
    case 0x1F5:
        func_00283530(self);
        return 1;
    }
    return 0;
}

void func_00284278(Handler *self)
{
    self->hash = 0x2AA4CFD3;
    self->unk26C = 1;
    self->callback = func_002842B0;
    self->unk274 = 30;
    self->unk6C = 0;
    self->unk278 = 4;
}

void func_002842B0(s32 arg0)
{
    u8 buf[0x20];
    VObj *o;
    VEntry *e;
    void *t2;
    s32 r;

    if (arg0 == 1) {
        func_003BC678(D_006335A0, 0xE2942BEC, 4);
        return;
    }
    func_004C55F0(buf);
    o = D_005627C8;
    e = &o->vptr[54];
    t2 = (u8 *)o + e->delta;
    r = ((s32 (*)(void *))o->vptr[52].pfn)((u8 *)o + o->vptr[52].delta);
    ((void (*)(void *, void *, s32))e->pfn)(t2, buf, r);
    func_00284018(D_00556704, 0);
}
