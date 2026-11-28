typedef struct {
    char buf[0x100];
    s32 len;
} ByteBuf;

typedef struct {
    char buf[0x800];
    s32 len;
} StrBuf;

u32 func_004C7960(const char *s);
void func_004C71CC(void *dst, const void *src, u32 n);

void func_00445F50(ByteBuf *b, s32 c)
{
    if (b->len < 0xFE && c >= 1 && c <= 0xFE) {
        b->buf[b->len++] = c;
    }
}

void func_00445FC0(StrBuf *b, const char *s)
{
    s32 n;
    s32 avail;

    n = func_004C7960(s) + 1;
    avail = 0x800 - b->len;
    if (n > avail)
        n = avail;
    if (n == 0)
        return;
    func_004C71CC(&b->buf[b->len], s, n);
    b->len += n;
    b->buf[b->len - 1] = '\0';
}
