typedef struct { s16 delta; s16 index; void *pfn; } VtEntry;

typedef struct {
    u8 pad0[0x1C4];
    VtEntry *vtbl;
} Sub19C;

typedef struct {
    u8 pad0[0x2C];
    Sub19C *unk2C;
    u8 pad30[0x1C];
    VtEntry *vtbl;
} Obj19C;

Obj19C *func_003192A0(s32 list, s32 id);
void func_002F20E0(Sub19C *);

s32 func_0019C018(s32 id)
{
    Obj19C *obj = func_003192A0(D_0055F9C0, id);

    if (obj != NULL) {
        return ((s32 (*)(void *))obj->vtbl[4].pfn)((u8 *)obj + obj->vtbl[4].delta);
    }
    return 0;
}

void func_0019C070(s32 id)
{
    func_002F20E0(func_003192A0(D_0055F9C0, id)->unk2C);
}

void func_0019C0D0(s32 id)
{
    Obj19C *obj = func_003192A0(D_0055F9C0, id);

    if (obj != NULL) {
        Sub19C *p = obj->unk2C;
        VtEntry *e = &p->vtbl[15];

        ((void (*)(void *, s32))e->pfn)((u8 *)p + e->delta, 0);
    }
}

void func_0019C118(s32 id)
{
    Obj19C *obj = func_003192A0(D_0055F9C0, id);

    if (obj != NULL) {
        Sub19C *p = obj->unk2C;
        VtEntry *e = &p->vtbl[15];

        ((void (*)(void *, s32))e->pfn)((u8 *)p + e->delta, 1);
    }
}
