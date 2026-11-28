typedef struct NgVtEntry {
    s16 delta;
    s16 index;
    void (*pfn)(void *);
} NgVtEntry;

typedef struct NgNode {
    s32 type;
    u8 pad4[0x4C - 4];
    NgVtEntry *vtbl;
} NgNode;

typedef struct NgGroup {
    u8 pad0[0x1C];
    s32 a[7];
    u8 pad38[0x44 - 0x38];
    s32 b[7];
} NgGroup;

void func_00100728(NgGroup *g, s32 *a, s32 *b);

void func_00100E70(NgGroup *g, u32 max, NgNode **list)
{
    NgNode *first = *list;
    u32 count = 0;
    s32 done = 0;
    NgNode *cur;

    if (first == NULL)
        return;
    while (count < max && !done) {
        NgNode *n = *list;
        NgVtEntry *e = &n->vtbl[10];
        e->pfn((u8 *)n + e->delta);
        cur = *list;
        if (cur == NULL)
            return;
        count++;
        switch (cur->type) {
        case 2: func_00100728(g, &g->a[0], &g->b[0]); break;
        case 8: func_00100728(g, &g->a[1], &g->b[1]); break;
        case 3: func_00100728(g, &g->a[2], &g->b[2]); break;
        case 6: func_00100728(g, &g->a[3], &g->b[3]); break;
        case 7: func_00100728(g, &g->a[4], &g->b[4]); break;
        case 11: func_00100728(g, &g->a[5], &g->b[5]); break;
        case 9: func_00100728(g, &g->a[6], &g->b[6]); break;
        }
        if (*list == NULL)
            *list = first;
        if (*list == first || *list == cur)
            done = 1;
    }
}
