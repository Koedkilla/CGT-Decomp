typedef struct { u8 b[8]; } NgElem8;
typedef struct { NgElem8 *data; s32 cap; s32 unk8; s32 count; } NgVec;
void func_0010B5F0(NgVec *);
void func_0010BAC8(NgVec *dst, s32 start, NgVec *src)
{
    s32 n = src->count;
    s32 i;
    while (dst->cap < dst->count + n) {
        func_0010B5F0(dst);
    }
    for (i = dst->count + n - 1; i - start >= n; i--) {
        dst->data[i + 1] = dst->data[i];
    }
    for (i = 0; i < n; i++) {
        dst->data[start + i] = src->data[i];
    }
    dst->count += n;
}
