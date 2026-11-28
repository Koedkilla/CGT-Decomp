typedef struct { s32 unk0[7]; } Elem;
typedef struct { Elem *data; s32 capacity; s32 min; s32 count; s32 grow; } Vec;

void *func_0013C320(void *, u32);
void func_00126AD0(Vec *, s32, s32);
void func_00126BF0(Vec *, Elem *);
void func_00126198(s32, s32, void *, s32, s32, s32, f32);
extern char func_00324FC0[];
extern char D_F54240[];

void func_00126B78(Vec *vec) {
    s32 newcap = vec->capacity - vec->grow * 2;
    if (vec->capacity - vec->grow * 3 >= vec->count && newcap >= vec->min) {
        vec->capacity = newcap;
        vec->data = func_0013C320(vec->data, newcap * sizeof(Elem));
    }
}

void func_00126A30(void) {
    func_00126198(*(s32 *)(func_00324FC0 + 0x98), *(s32 *)(func_00324FC0 + 0x88), D_F54240, 0x163, 0xE6, 0, 0.3f);
}

void func_00126A18(s8 *p, s8 v) {
    p[0xF] = v;
    p[0x3] = v;
    p[0x7] = v;
    p[0xB] = v;
}

Vec func_00126EC8(Vec *src, s32 from, s32 to) {
    Vec v;
    s32 i;

    func_00126AD0(&v, to - from + 1, src->grow);
    for (i = from; i <= to; i++) {
        func_00126BF0(&v, &src->data[i]);
    }
    return v;
}
