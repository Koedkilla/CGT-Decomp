typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VEntry;

typedef struct VObj {
    u8 pad0[0x4C];
    VEntry *vtbl;
} VObj;

typedef struct {
    u8 pad0[0x10];
    VObj *unk10;
    s32 unk14;
    u8 pad18[0xE4 - 0x18];
    f32 unkE4;
    u8 padE8[0x1A0 - 0xE8];
    u8 unk1A0[0x238 - 0x1A0];
    unsigned long unk238;
} Obj19D5C0;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
} Unk55FA04;

typedef struct {
    u8 pad0[0xB4];
    f32 unkB4;
} PlayerF;

extern s32 D_0055F9B8[];
extern Unk55FA04 *D_0055FA04[];

void func_00330E80(s32, s32);
Obj19D5C0 *func_00171910(s32);
void func_001F4F38(VObj *, void *, s32);
PlayerF *func_003192A0(s32, s32);

void func_0019D5C0(f32 f)
{
    Obj19D5C0 *obj = func_00171910(0);
    VObj *o;

    obj->unk14 = 0;
    o = obj->unk10;
    if (o != NULL && ((s32 (*)(void *))o->vtbl[5].pfn)((u8 *)o + o->vtbl[5].delta)) {
        func_001F4F38(obj->unk10, obj->unk1A0, 0);
    }
    obj->unkE4 = f;
    obj->unk238 |= 0x40;
}

s32 func_0019D640(void)
{
    return D_0055FA04[0]->unk10 == 0;
}

void func_0019D658(void)
{
    s32 i;

    for (i = 0; i < 2; i++) {
        func_00330E80(D_0055F9B8[i], 0);
    }
}

s32 func_0019D6F0(s32 id)
{
    PlayerF *p = func_003192A0(D_0055F9C0, id);

    if (p != NULL && p->unkB4 == 0.0f) {
        return 1;
    }
    return 0;
}
