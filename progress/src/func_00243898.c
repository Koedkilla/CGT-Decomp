typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VEntry243;

typedef struct {
    u8 pad0[0x20];
    VEntry243 *vtbl;    /* 0x20 */
    u8 pad24[0x7F - 0x24];
    s8 unk7F;           /* 0x7F */
} Obj243;

typedef struct {
    u8 pad0[0x214];
    VEntry243 *vtbl;    /* 0x214 */
} Mgr5627C8;

typedef struct {
    u8 pad0[0xC8];
    s32 unkC8;          /* 0xC8 */
    char unkCC[0x200];  /* 0xCC */
    s32 unk2CC;         /* 0x2CC */
    void *unk2D0;       /* 0x2D0 */
    s16 unk2D4;         /* 0x2D4 */
    s32 unk2D8;         /* 0x2D8 */
} Obj2436A0;

extern Mgr5627C8 *D_005627C8[];
extern s32 D_00555F30[];
extern s32 D_006335A0[];
extern char D_005F8238[];

void func_00243858(Obj243 *);
void func_002438C8(Obj243 *);
void func_00248E48(s32, u32, s32);
s32 func_003BC678(s32, u32, s32);
void func_003D2CD8(Obj243 *, s32, s32);
void func_00127088();
void func_004C5DA0(char *, char *, s32);

void func_00243898(Obj243 *self)
{
    VEntry243 *e = &self->vtbl[12];
    ((void (*)(void *, s32, s32))e->pfn)((u8 *)self + e->delta, 0x1F5, 0);
}

s32 func_002437B8(Obj243 *self, s32 msg)
{
    switch (msg) {
    case 0x1D:
        func_00243858(self);
        return 1;
    case 0x15:
        func_00243898(self);
        return 1;
    case 5:
        func_002438C8(self);
        return 1;
    }
    return 0;
}

void func_00243700(Obj243 *self)
{
    Mgr5627C8 *m;
    u8 ok;

    m = D_005627C8[0];
    ((void (*)(void *))m->vtbl[18].pfn)((u8 *)m + m->vtbl[18].delta);
    m = D_005627C8[0];
    ok = ((u8 (*)(void *))m->vtbl[19].pfn)((u8 *)m + m->vtbl[19].delta);
    self->unk7F = 8;
    if (ok == 0) {
        func_00248E48(D_00555F30[0], 0x80004017, 0);
        func_003BC678(D_006335A0[0], 0xA77CB5FD, 4);
    } else {
        func_003D2CD8(self, 0, 0);
    }
}

void func_002436A0(Obj2436A0 *self)
{
    self->unk2CC = 1;
    self->unk2D0 = func_00127088;
    self->unk2D4 = 30;
    self->unkC8 = 0x21D4B3B0;
    func_004C5DA0(self->unkCC, D_005F8238, 30);
    self->unk2D8 = 4;
}
