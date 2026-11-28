typedef struct {
    s32 w[0x96];
} NgRec; /* 0x258 */

typedef struct NgArr {
    NgRec *data;
    s32 count;
    s32 f8;
    s32 used;
} NgArr;

void func_0015BA30(NgArr *a);

void func_0015C5B8(NgArr *dst, s32 pos, NgArr *src) {
    s32 n = src->used;
    s32 end = pos + n;
    s32 i;

    while (dst->count < end) {
        func_0015BA30(dst);
    }
    for (i = 0; i < n; i++) {
        dst->data[pos + i] = src->data[i];
    }
    dst->used = end;
}
