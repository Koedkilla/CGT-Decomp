void func_003543E8(char *file, s32 line, char *expr);
extern char D_006132C8[];
extern char D_00613308[];
extern char D_00613328[];
extern char D_00613348[];
extern char D_00613358[];

#define GS_ASSERT(e, line, s) if (!(e)) func_003543E8(D_006132C8, line, s)

typedef struct {
    void *connection; /* 0x00 */
    char *data;       /* 0x04 */
    s32 size;         /* 0x08 */
    s32 len;          /* 0x0C */
    s32 unk10;        /* 0x10 */
    s32 pos;          /* 0x14 */
    s32 fixed;        /* 0x18 */
    s32 dontFree;     /* 0x1C */
} GHIBuffer;

s32 gs_http_00452fe8(void *connection, GHIBuffer *buffer, char *userBuffer, s32 size)
{
    GS_ASSERT(connection, 0x72, D_00613328);
    GS_ASSERT(buffer, 0x73, D_00613308);
    GS_ASSERT(userBuffer, 0x74, D_00613348);
    GS_ASSERT(size > 0, 0x75, D_00613358);

    if (!connection)
        return 0;
    if (!buffer)
        return 0;
    if (!userBuffer)
        return 0;
    if (size <= 0)
        return 0;

    buffer->connection = connection;
    buffer->data = userBuffer;
    buffer->size = size;
    buffer->len = 0;
    buffer->pos = 0;
    buffer->fixed = 1;
    buffer->dontFree = 1;
    *buffer->data = '\0';
    return 1;
}
