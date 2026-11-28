typedef struct {
    s16 delta;
    s16 index;
    void (*pfn)(void *);
} VtblEntry;

typedef struct Obj251 {
    u8 pad0[0x1C];
    s32 flags;          /* 0x1C */
    VtblEntry *vtbl;    /* 0x20 */
    f32 f24;            /* 0x24 */
    u8 pad28[0x90 - 0x28];
    s32 f90;            /* 0x90 */
    s32 f94;            /* 0x94 */
    f32 f98;            /* 0x98 */
    f32 f9C;            /* 0x9C */
    f32 fA0;            /* 0xA0 */
} Obj251;

void func_003C8368(Obj251 *self);

void func_00251CC8(Obj251 *self)
{
    f32 v;

    v = self->f9C;
    self->f98 = v;
    self->fA0 = -v;
    self->f24 = -v;
    func_003C8368(self);
    if (self->flags & 0x02000000) {
        self->vtbl[2].pfn((u8 *)self + self->vtbl[2].delta);
    }
}

void func_00251D38(Obj251 *self)
{
    f32 v;

    v = self->f9C;
    self->f98 = v;
    self->fA0 = v;
    self->f24 = v;
    func_003C8368(self);
    if (self->flags & 0x02000000) {
        self->vtbl[2].pfn((u8 *)self + self->vtbl[2].delta);
    }
}
