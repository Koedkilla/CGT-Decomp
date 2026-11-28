typedef struct { s16 delta; s16 index; void *pfn; } VEntry;
typedef struct Port { u8 pad0[0x34]; s32 unk34; VEntry *vtbl; } Port;
typedef struct { u32 v; } PortNo;
typedef struct NetDev {
    Port **ports;            /* 0x00 */
    u8 pad4[0x44];
    u8 unk48[0x20];
    u32 flags;               /* 0x68 */
    VEntry *vtbl;            /* 0x6C */
    volatile s32 unk70;
    volatile s32 sema;       /* 0x74 */
    volatile s32 thread;     /* 0x78 */
    volatile s32 unk7C;
    s32 cfg[0xA0];           /* 0x80 */
    volatile s32 unk300;
    volatile s32 unk304;
    volatile s32 unk308;
    volatile s32 unk30C;
    volatile s32 unk310;
} NetDev;

typedef s32 (*PortFn)(void *);

void func_005107B0(s32 h, s32 mode);
void func_004D6210(s32 thread, s32 arg);

s32 func_004A8070(NetDev *self, PortNo *idx)
{
    Port *p;
    s32 r;

    if (idx->v >= 2) {
        return 0;
    }
    p = self->ports[idx->v];
    r = ((PortFn)p->vtbl[3].pfn)((u8 *)p + p->vtbl[3].delta);
    if (r == 0) {
        return 1;
    }
    func_005107B0(r, 1);
    self->ports[idx->v]->unk34 &= ~1;
    return 1;
}

s32 func_004A8118(NetDev *self, PortNo *idx)
{
    Port *p;
    s32 r;

    if (idx->v >= 2) {
        return 0;
    }
    p = self->ports[idx->v];
    r = ((PortFn)p->vtbl[6].pfn)((u8 *)p + p->vtbl[6].delta);
    if (r != 0) {
        func_005107B0(r, 2);
    }
    self->ports[idx->v]->unk34 &= ~2;
    return 1;
}

void func_004A8358(NetDev *self)
{
    if (self->thread >= 0 && self->unk304 == 0) {
        func_004D6210(self->thread, 0);
        self->unk304 = 1;
    }
}
