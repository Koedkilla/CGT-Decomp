typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4;

void *func_003192A0(s32, s32);
void func_0022A8A0(void *, Vec4 *, s32);

void func_0019B0A0(s32 id, Vec4 *v, s32 a2)
{
    void *obj = func_003192A0(D_0055F9C0, id);
    Vec4 tmp = *v;

    func_0022A8A0(obj, &tmp, a2);
}

typedef struct { s16 delta; s16 index; void *pfn; } VtEntry;
typedef struct { u8 pad[0x4978]; VtEntry *vtbl; } GameObj;
extern GameObj *D_0055F9CC[];

void func_0019B148(void)
{
    GameObj *g = D_0055F9CC[0];
    VtEntry *e = &g->vtbl[93];

    ((void (*)(void *))e->pfn)((u8 *)g + e->delta);
}

void func_0019B178(void)
{
    GameObj *g = D_0055F9CC[0];
    VtEntry *e = &g->vtbl[94];

    ((void (*)(void *))e->pfn)((u8 *)g + e->delta);
}

void func_0019B1A8(f32 v)
{
    GameObj *g = D_0055F9CC[0];
    VtEntry *e = &g->vtbl[95];

    ((void (*)(void *, f32 *))e->pfn)((u8 *)g + e->delta, &v);
}
