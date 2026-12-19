
typedef struct { s16 delta; s16 index; void *pfn; } VtEntry;
typedef struct { u8 pad[0x214]; VtEntry *vtbl; } GameObj;
extern GameObj *D_005627C8;
s32 func_001818B0(void) {
    GameObj *g = D_005627C8;
    VtEntry *e = &g->vtbl[65];
    return ((s32 (*)(void *))e->pfn)((u8 *)g + e->delta) == 0;
}
