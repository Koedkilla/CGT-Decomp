typedef struct VEntry54 {
    s16 delta;
    s16 index;
    void (*pfn)(void *);
} VEntry54;

typedef struct VObj54 {
    VEntry54 *vtbl;
} VObj54;

typedef struct Pool04 {
    s32 capacity;
    s32 used;
    s32 overflow;
    s32 heap;
    VObj54 *base;
    s32 fragmented;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 live;
} Pool04;

void func_004BD898(void *p);
void func_00545F38(Pool04 *o, s32 n, VObj54 **pp);

void func_0054A4A0(Pool04 *o, VObj54 **pp)
{
    if (*pp != NULL) {
        VObj54 *p = *pp;
        void *self = (char *)p + p->vtbl[2].delta;

        p->vtbl[2].pfn(self);
        if (*pp < o->base || *pp >= o->base + o->used) {
            if (o->unk1C == 0) {
                func_004BD898(*pp);
            } else {
                func_00545F38(o, 1, pp);
            }
        } else {
            if (*pp != &o->base[o->used - 1]) {
                o->fragmented = 1;
            } else {
                o->used--;
            }
            o->live--;
        }
        *pp = NULL;
    }
}
