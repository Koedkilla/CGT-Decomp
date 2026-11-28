typedef struct DArrayImpl {
    s32 count;      /* 0x00 */
    s32 capacity;   /* 0x04 */
    s32 elemsize;   /* 0x08 */
    s32 growby;     /* 0x0C */
    void *freefn;   /* 0x10 */
    void *list;     /* 0x14 */
} DArrayImpl;

void func_003543E8(char *file, s32 line, char *expr);
extern char D_00612200[];
extern char D_00612230[];
extern char D_00612240[];
#define GS_ASSERT(e, line, s) if (!(e)) func_003543E8(D_00612200, line, s)

void *gs_darray_0044b0d0(DArrayImpl *array, s32 n);
void gs_darray_0044b178(DArrayImpl *array, const void *newElem, s32 n);
void func_0044AE78(DArrayImpl *array, s32 n);
void func_004CA1E8(void *ptr);
void *func_004CB060(void *ptr, s32 size);
void *func_004C71CC(void *dst, const void *src, s32 n);

void gs_darray_0044aeb8(DArrayImpl *array)
{
    array->capacity += array->growby;
    array->list = func_004CB060(array->list, array->capacity * array->elemsize);
    GS_ASSERT(array->list, 0x41, D_00612230);
}

void func_0044AF20(DArrayImpl *array, const void *elem, s32 pos)
{
    func_004C71CC(gs_darray_0044b0d0(array, pos), elem, array->elemsize);
}

void gs_darray_0044b048(DArrayImpl *array)
{
    s32 i;

    GS_ASSERT(array, 0x69, D_00612240);
    for (i = 0; i < array->count; i++)
        func_0044AE78(array, i);
    func_004CA1E8(array->list);
    func_004CA1E8(array);
}

void gs_darray_0044b138(DArrayImpl *array, const void *newElem)
{
    GS_ASSERT(array, 0x9D, D_00612240);
    if (array)
        gs_darray_0044b178(array, newElem, array->count);
}
