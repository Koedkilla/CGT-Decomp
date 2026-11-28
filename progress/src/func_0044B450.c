typedef struct DArrayImpl {
    s32 count;      /* 0x00 */
    s32 capacity;   /* 0x04 */
    s32 elemsize;   /* 0x08 */
    s32 growby;     /* 0x0C */
    void *freefn;   /* 0x10 */
    void *list;     /* 0x14 */
} DArrayImpl;

typedef s32 (*CompareFn)(const void *, const void *);

void *gs_darray_0044b0d0(DArrayImpl *array, s32 n);
void *func_0044B838(const void *key, void *base, s32 count, s32 size, CompareFn cmp);
void *func_0044B8C8(const void *key, void *base, s32 count, s32 size, CompareFn cmp, s32 *found);

s32 func_0044B450(DArrayImpl *array, const void *key, CompareFn cmp, s32 fromIndex, s32 isSorted)
{
    void *pos;
    s32 found = 1;

    if (!array || array->count == 0)
        return -1;

    if (isSorted)
        pos = func_0044B8C8(key, gs_darray_0044b0d0(array, fromIndex), array->count - fromIndex, array->elemsize, cmp, &found);
    else
        pos = func_0044B838(key, gs_darray_0044b0d0(array, fromIndex), array->count - fromIndex, array->elemsize, cmp);

    if (pos && found)
        return ((char *)pos - (char *)array->list) / array->elemsize;
    return -1;
}
