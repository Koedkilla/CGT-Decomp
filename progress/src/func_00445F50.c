typedef struct {
    char buf[0x100];
    s32 len;
} ByteBuf;

void func_00445F50(ByteBuf *b, s32 c)
{
    if (b->len < 0xFE && (c > 0 && c < 0xFF)) {
        b->buf[b->len++] = c;
    }
}
