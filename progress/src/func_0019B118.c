typedef struct { s16 delta; s16 index; void (*fn)(void *); } VtEntry;
typedef struct { u8 pad[0x4978]; VtEntry *vtbl; } GameObj;
extern GameObj *D_0055F9CC[];

void func_0019B118(void)
{
    GameObj *g = D_0055F9CC[0];
    VtEntry *e = &g->vtbl[53];

    e->fn((u8 *)g + e->delta);
}
