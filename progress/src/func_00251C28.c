/* identical to func_00251BF8 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 unk0;
    s32 unk4;
} Pair_005560D8;

extern Pair_005560D8 D_00556178[];
void func_003BD638(void *self, s32 val);

void func_00251C28(void *self, s32 idx)
{
    func_003BD638(self, D_00556178[idx].unk4);
}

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

extern VtblEntry D_005D8C10[];
void func_003BD400(Obj251 *self);

Obj251 *func_00251B78(Obj251 *self)
{
    func_003BD400(self);
    self->vtbl = D_005D8C10;
    self->f90 = 0;
    self->f94 = 0;
    *(s32 *)&self->f98 = 0;
    *(s32 *)&self->f9C = 0;
    *(s32 *)&self->fA0 = 0;
    return self;
}

void func_003C8368(Obj251 *self);

void func_00251CC8(Obj251 *self)
{
    f32 v;

    v = self->f9C;
    self->f98 = v;
    self->f24 = -v;
    self->fA0 = -v;
    func_003C8368(self);
    if (self->flags & 0x02000000) {
        self->vtbl[2].pfn((u8 *)self + self->vtbl[2].delta);
    }
}

void func_00251D38(Obj251 *self)
{
    f32 v;

    v = self->f9C;
    self->f24 = v;
    self->f98 = v;
    self->fA0 = v;
    func_003C8368(self);
    if (self->flags & 0x02000000) {
        self->vtbl[2].pfn((u8 *)self + self->vtbl[2].delta);
    }
}
