typedef struct DArrayImpl {
    s32 count;      /* 0x00 */
    s32 capacity;   /* 0x04 */
    s32 elemsize;   /* 0x08 */
    s32 growby;     /* 0x0C */
    void *freefn;   /* 0x10 */
    void *list;     /* 0x14 */
} DArrayImpl;

typedef void (*MapFn)(void *elem, void *clientData);
typedef s32 (*MapWhileFn)(void *elem, void *clientData);

void func_003543E8(char *file, s32 line, char *expr);
extern char D_00612200[];
extern char D_006122A8[];
#define GS_ASSERT(e, line, s) if (!(e)) func_003543E8(D_00612200, line, s)

void *gs_darray_0044b0d0(DArrayImpl *array, s32 n);
s32 func_0044B0C8(DArrayImpl *array);
void gs_darray_0044b330(DArrayImpl *array, s32 n);

void gs_darray_0044b5e0(DArrayImpl *array, MapFn fn, void *clientData)
{
    s32 i;

    GS_ASSERT(fn, 0x101, D_006122A8);
    for (i = array->count - 1; i >= 0; i--)
        fn(gs_darray_0044b0d0(array, i), clientData);
}

void *gs_darray_0044b678(DArrayImpl *array, MapWhileFn fn, void *clientData)
{
    s32 i;
    void *elem;

    GS_ASSERT(fn, 0x10D, D_006122A8);
    for (i = 0; i < array->count; i++) {
        elem = gs_darray_0044b0d0(array, i);
        if (!fn(elem, clientData))
            return elem;
    }
    return NULL;
}

void *gs_darray_0044b730(DArrayImpl *array, MapWhileFn fn, void *clientData)
{
    s32 i;
    void *elem;

    GS_ASSERT(fn, 0x11E, D_006122A8);
    for (i = array->count - 1; i >= 0; i--) {
        elem = gs_darray_0044b0d0(array, i);
        if (!fn(elem, clientData))
            return elem;
    }
    return NULL;
}

void func_0044B7E0(DArrayImpl *array)
{
    s32 i;

    for (i = func_0044B0C8(array) - 1; i >= 0; i--)
        gs_darray_0044b330(array, i);
}
