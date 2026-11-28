typedef struct {
    u8 b[8];
} NgElem8;

typedef struct {
    NgElem8 *data;
    s32 cap;
    s32 unk8;
    s32 count;
} NgVec;

void func_0010B5F0(NgVec *);

void func_0010BC80(NgVec *dst, s32 start, NgVec *src)
{
    s32 n = src->count;
    s32 i;

    while (dst->cap < start + n) {
        func_0010B5F0(dst);
    }
    for (i = 0; i < n; i++) {
        dst->data[start + i] = src->data[i];
    }
    dst->count = start + n;
}
