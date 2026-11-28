typedef struct MsgBuf {
    u32 cap;      /* 0x0 */
    u32 used;     /* 0x4 */
    u8 data[1];   /* 0x8 */
} MsgBuf;

typedef struct MsgSlot {
    s32 unk0;
    MsgBuf *buf;  /* 0x4 */
} MsgSlot;

typedef struct MsgList {
    u32 count;        /* 0x0 */
    MsgSlot *slots;   /* 0x4 */
} MsgList;

typedef struct MsgSet {
    s32 unk0;
    s32 unk4;
    MsgList list;     /* 0x8 */
} MsgSet;

typedef struct MsgCtx {
    s32 unk0;
    MsgSet *set;      /* 0x4 */
} MsgCtx;

/* append len bytes to slot idx's buffer; -1 when there is no room */
s32 func_001227E8(MsgCtx *ctx, u32 idx, u8 *src, u32 len)
{
    MsgList *list;
    MsgBuf *buf;
    u32 used;
    u8 *dst;

    if (ctx == NULL)
        return -1;
    list = &ctx->set->list;
    if (idx >= list->count)
        return -1;
    buf = list->slots[idx].buf;
    used = buf->used;
    if (buf->cap < used + len + 8)
        return -1;
    dst = &buf->data[used];
    buf->used = used + len;
    while (len--)
        *dst++ = *src++;
    return 0;
}
