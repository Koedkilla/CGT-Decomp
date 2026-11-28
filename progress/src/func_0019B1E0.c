typedef struct { s16 delta; s16 index; void *pfn; } VtEntry;
typedef struct { u8 pad[0x4978]; VtEntry *vtbl; } GameObj;
extern GameObj *D_0055F9CC[];

void func_0019B1E0(s32 arg0, f32 *arg1)
{
    GameObj *g = D_0055F9CC[0];
    VtEntry *e = &g->vtbl[91];

    ((void (*)(void *, s32, f32))e->pfn)((u8 *)g + e->delta, arg0, *arg1);
}
