s32 D_00623838;

void func_0010C2C0(void)
{
    D_00623838 = 1;
}

typedef struct {
    u8 pad[0x104];
    void *(*alloc)(s32, s32);
    void (*free)(void *);
} NgAllocator;

NgAllocator *D_00623818;
extern NgAllocator *D_0037FE18[];

typedef struct {
    u8 b[8];
} NgElem8;

typedef struct {
    NgElem8 *data;
    s32 cap;
    s32 unk8;
    s32 count;
} NgVec;

void func_0019C734(void *, void *, s32);
void func_0010B5F0(NgVec *);

s32 func_0010BD48(NgVec *v)
{
    s32 p;

    if (v->cap > 0) {
        p = (s32)D_00623818->alloc(0x10, v->cap * 8);
        if (p < (s32)v->data) {
            func_0019C734((void *)p, v->data, v->count * 8);
            if (v->data != NULL) {
                D_00623818->free(v->data);
            }
            v->data = (NgElem8 *)p;
            return 1;
        }
        D_0037FE18[0]->free((void *)p);
    }
    return 0;
}

void func_0010BBD0(NgVec *dst, NgVec *src)
{
    s32 n = src->count;
    s32 i;

    while (dst->cap < dst->count + n) {
        func_0010B5F0(dst);
    }
    for (i = 0; i < n; i++) {
        dst->data[dst->count + i] = src->data[i];
    }
    dst->count += n;
}

typedef struct {
    u8 pad[0x80];
    u8 unk80[4];
} S_0010CB88;

void func_0010CB88(S_0010CB88 *a, s32 i, u8 v)
{
    if (i < 4) {
        a->unk80[i] = v;
    }
}
