typedef struct Pool54 {
    s32 unk0;
    s32 count;
    s32 unk8;
    s32 heap;
    void **base;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Pool54;

void func_004BD8B8(void *p, s32 heap);
void func_00548288(Pool54 *o, s32 heap, void **pp);

void func_0054B308(Pool54 *o, void **pp, s32 heap)
{
    void *p = *pp;

    if (p != NULL) {
        if ((void **)p < o->base || (void **)p >= o->base + o->count) {
            if (o->unk1C == 0) {
                func_004BD8B8(p, heap);
            } else {
                func_00548288(o, heap, pp);
            }
        }
        *pp = NULL;
    }
}
