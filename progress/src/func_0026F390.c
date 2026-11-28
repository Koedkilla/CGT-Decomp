typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x20];
    s32 unk40;
    u8 pad44[0xC];
    s32 unk50;
    s32 unk54;
} Widget;

typedef struct {
    u8 pad0[0x3C];
    s32 unk3C;
} Info;

typedef struct {
    u8 pad0[0x8F4];
    Info *unk8F4;
} Obj;

typedef struct {
    Obj *obj;
    u8 pad4[0x20];
} Entry;

typedef struct {
    u8 pad0[0x6C];
    Widget *unk6C;
    u8 pad70[0xC];
    Entry entries[4];
    u8 pad10C[0x14];
    s32 idx;
} Self;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} Glob;

extern Glob *D_0055F98C[];
extern char D_005F8E68[];

s32 func_001FB6A8(Obj *obj, s32 x);
s32 func_001F0818(Obj *obj, s32 x);
s32 func_004C5DA0(char *buf, const char *fmt, ...);
void func_003D7740(Widget *w, char *s, s32 x);

void func_0026F390(Self *self)
{
    char buf[0x200];
    char *fmt = D_005F8E68;
    Obj *obj = self->entries[self->idx].obj;
    s32 a = func_001FB6A8(obj, obj->unk8F4->unk3C);
    s32 b = func_001F0818(obj, 1);
    Widget *w;

    func_004C5DA0(buf, fmt, a, b);
    func_003D7740(self->unk6C, buf, 0);
    self->unk6C->unk1C |= 0x8000;
    w = self->unk6C;
    w->unk50 = D_0055F98C[0]->unk14;
    w->unk54 = 0x41;
    w->unk40 |= 0x1000000;
}
