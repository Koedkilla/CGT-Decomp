typedef struct NgChildVt { u8 pad0[0x9C]; void (*getOrigin)(void *, s32 *, s32 *); } NgChildVt;
typedef struct NgChild { u8 pad0[0x4C]; NgChildVt *vt; } NgChild;
typedef struct NgWidget { u8 pad0[0x50]; NgChild *child; u8 pad54[0x5A0 - 0x54]; s32 unk5A0; s32 unk5A4; u8 pad5A8[0x5D4 - 0x5A8]; s32 unk5D4; u8 pad5D8[0x878 - 0x5D8]; s32 unk878; s32 unk87C; s32 unk880; s32 unk884; s32 unk888; } NgWidget;

void func_00174F10(NgWidget *self, s32 *x, s32 *y)
{
    NgChild *c = self->child;
    if (c != NULL && c->vt->getOrigin != NULL) {
        c->vt->getOrigin(c, x, y);
    } else {
        *x = *y = 0;
    }
    *x += self->unk5A0 + self->unk5D4 + self->unk880 + self->unk878;
    *y += self->unk5A4 + self->unk5D4 + self->unk888 + self->unk87C;
}

void func_00172614(s32 *dst, s32 **src)
{
    *dst = **src;
}

typedef struct PropEntry {
    s32 id;                         /* 0x00 */
    s32 unk4;                       /* 0x04 */
    void (*func)(void *, void *);   /* 0x08 */
    s32 offset;                     /* 0x0C */
    s32 unk10;                      /* 0x10 */
} PropEntry; /* 0x14 */

typedef struct PropItem {
    s32 id;       /* 0x00 */
    s32 unk4;     /* 0x04 */
    u8 value[8];  /* 0x08 */
} PropItem; /* 0x10 */

void *ovl_netgui_a_func_0019ECA0(void *key, void *base, s32 n, s32 size, s32 (*cmp)(s32 *, s32 *));
s32 func_001726D0(s32 *a, s32 *b);
void func_00172670(s32 *a, s32 *b);

void func_001724E0(u8 *obj, PropEntry *table, s32 count, PropItem *items, s32 n)
{
    PropEntry key;
    PropEntry *e;
    s32 i;

    if (items != NULL) {
        for (i = 0; i < n; i++) {
            key.id = items->id;
            e = ovl_netgui_a_func_0019ECA0(&key, table, count, sizeof(PropEntry), func_001726D0);
            if (e != NULL && e->func != NULL) {
                e->func(obj + e->offset, items->value);
            }
            items++;
        }
    }
}

void *func_00172470(s32 id, u8 *obj, PropEntry *table, s32 count)
{
    PropEntry key;
    PropEntry *e;

    key.id = id;
    e = ovl_netgui_a_func_0019ECA0(&key, table, count, sizeof(PropEntry), func_001726D0);
    if (e != NULL && e->func == (void (*)(void *, void *))func_00172670) {
        return obj + e->offset;
    }
    return NULL;
}
