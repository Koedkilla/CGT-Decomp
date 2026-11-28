typedef struct {
    s32 sock;        /* 0x00 */
    u8 pad4[0xC0];
    s32 unkC4;       /* 0xC4 */
} NetObj;

typedef struct { u8 data[16]; } SockAddr16;

typedef struct {
    char buf[0x100];
    s32 len;
} ByteBuf;

typedef struct {
    char buf[0x800];
    s32 len;
} StrBuf;

extern char D_007A77A0[256];
extern char D_00611D70[];

s32 func_0042B328(s32 sock);
s64 func_00297648(s32 sock, char *buf, s32 len, s32 flags, SockAddr16 *from, s32 *fromlen);
void func_00446DF8(NetObj *obj, char *buf, s32 len, SockAddr16 *from);
s32 func_004C9058(char *dst, const char *fmt, ...);
u32 func_004C7960(const char *s);
void *func_004C71CC(void *dst, const void *src, u32 n);
void func_00445FC0(StrBuf *b, const char *s);

void func_00445C80(NetObj *obj)
{
    SockAddr16 addr;
    s32 addrlen;
    s32 rc;

    addrlen = sizeof(addr);
    if (!obj->unkC4)
        return;
    while (func_0042B328(obj->sock)) {
        rc = func_00297648(obj->sock, D_007A77A0, 0xFF, 0, &addr, &addrlen);
        if (rc != -1) {
            D_007A77A0[rc] = '\0';
            func_00446DF8(obj, D_007A77A0, rc, &addr);
        }
    }
}

void func_00445F50(ByteBuf *b, u8 c)
{
    if (b->len < 0xFE && c >= 1 && c <= 0xFE) {
        b->buf[b->len++] = c;
    }
}

void func_00445F80(StrBuf *b, s32 n)
{
    char tmp[32];

    func_004C9058(tmp, D_00611D70, n);
    func_00445FC0(b, tmp);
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
