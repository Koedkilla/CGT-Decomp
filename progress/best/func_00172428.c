typedef struct {
    u8 buf[0xA28];
    u16 pos;
    u16 unkA2A;
} MsgBuf;

typedef struct {
    void *objMgr;
} NetGlobals;

void *func_003192A0(void *, s32);

static inline void MsgBuf_Read8(MsgBuf *b, u8 *out)
{
    *out = b->buf[b->pos];
    b->pos += 1;
}

static inline void MsgBuf_Read32(MsgBuf *b, void *out)
{
    __builtin_memcpy(out, &b->buf[b->pos], 4);
    b->pos += 4;
}

s32 func_00172428(MsgBuf *b)
{
    u8 type;
    s32 id = 0;

    MsgBuf_Read8(b, &type);
    MsgBuf_Read32(b, &id);
    func_003192A0(((NetGlobals *)&D_0055F9C0)->objMgr, id);
    return 0;
}
