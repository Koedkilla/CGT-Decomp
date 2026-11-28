typedef struct { s16 delta; s16 index; void *pfn; } VtEntry;
typedef struct { u8 pad[0x4978]; VtEntry *vtbl; } GameObj;
extern GameObj *D_0055F9CC[];

void func_0019B148(f32 v)
{
    GameObj *g = D_0055F9CC[0];
    VtEntry *e = &g->vtbl[93];

    ((void (*)(void *, f32))e->pfn)((u8 *)g + e->delta, v);
}

void func_0019B178(f32 v)
{
    GameObj *g = D_0055F9CC[0];
    VtEntry *e = &g->vtbl[94];

    ((void (*)(void *, f32))e->pfn)((u8 *)g + e->delta, v);
}
