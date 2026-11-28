/* identical to func_002498C0 (matched), with its names changed by decompdecomp */
/* identical to func_0027ECD8 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x40];
    u8 unk40[0x34];
    u8 unk74;
    u8 pad75[2];
    s8 unk77;
} MenuObj;

typedef struct {
    u8 pad0[0x3C];
    s32 flags;      /* 0x3C */
    f32 value;      /* 0x40 */
} Slider;

typedef struct {
    u8 pad0[0x20];
    void *vt20;     /* 0x20 */
    u8 pad24[0x10];
    void *vt34;     /* 0x34 */
} DtorObj;

extern u8 D_005DA490[];
extern u8 D_005DA4A8[];

s32 func_00250FB0(MenuObj *, s32);
void func_0027E8E8(MenuObj *);
void func_0027E910(MenuObj *);
void func_0027E960(MenuObj *);
void func_0027EC40(Slider *, f32);
void func_003CCBD0(DtorObj *);

s32 func_0027E840(MenuObj *obj, s32 msg)
{
    func_00250FB0(obj, msg);
    switch (msg) {
    case 0x1D:
        func_0027E8E8(obj);
        return 1;
    case 0x1F5:
        func_0027E910(obj);
        return 1;
    case 0x17:
    case 0x18:
        func_0027E960(obj);
        return 1;
    }
    return 0;
}

s32 func_0027EB88(Slider *self, s32 msg)
{
    switch (msg) {
    case 0x1D:
    case 0x1E:
        func_0027EC40(self, 0.0f);
        self->flags |= 0x700;
        return 1;
    }
    return 0;
}

void func_0027EC40(Slider *self, f32 v)
{
    self->value = v;
    if (v <= 0.0f) {
        self->value = 0.01f;
        return;
    }
    if (v >= 1.0f) {
        self->value = 1.0f;
    }
}

void func_00540D10(DtorObj *self)
{
    self->vt34 = D_005DA490;
    self->vt20 = D_005DA4A8;
    do { } while (0);
    func_003CCBD0(self);
}
