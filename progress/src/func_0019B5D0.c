typedef struct { s16 delta; s16 index; void *pfn; } VtEntry;
typedef struct { u8 pad[0x4978]; VtEntry *vtbl; } GameObj;
extern GameObj *D_0055F9CC[];

void func_0019B5A0(void)
{
    GameObj *g = D_0055F9CC[0];

    ((void (*)(void *))g->vtbl[77].pfn)((u8 *)g + g->vtbl[77].delta);
}

void func_0019B5D0(s32 arg0, u16 arg1)
{
    GameObj *g = D_0055F9CC[0];
    VtEntry *e = &g->vtbl[29];

    ((void (*)(void *, s32, u16, f32, s32, s32, f32, s32, s32))e->pfn)((u8 *)g + e->delta, arg0, arg1, 1000.0f, 0, 0, 1.0f, -1, 0);
}

void func_0019B628(s32 arg0, u16 arg1, s32 arg2)
{
    GameObj *g = D_0055F9CC[0];
    VtEntry *e = &g->vtbl[29];

    ((void (*)(void *, s32, u16, f32, s32, s32, f32, s32, s32))e->pfn)((u8 *)g + e->delta, arg0, arg1, 1000.0f, arg2, 0, 1.0f, -1, 0);
}

void func_0019B680(s32 arg0)
{
    GameObj *g = D_0055F9CC[0];

    ((void (*)(void *, s32 *))g->vtbl[49].pfn)((u8 *)g + g->vtbl[49].delta, &arg0);
}
