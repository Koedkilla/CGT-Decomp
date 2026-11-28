typedef u32 (*check_func537)(u32 check, const u8 *buf, u16 len);

typedef struct inflate_blocks_state537 {
    s32 mode;
    u8 sub[0x10];
    u16 last;
    u16 bitk;
    u32 bitb;
    void *hufts;
    u8 *window;
    u8 *end;
    u8 *read;
    u8 *write;
    check_func537 checkfn;
    u32 check;
} inflate_blocks_state537;

typedef struct z_stream537 {
    u8 *next_in;
    u16 avail_in;
    u32 total_in;
    u8 *next_out;
    u16 avail_out;
    u32 total_out;
    char *msg;
    void *state;
    void *zalloc;
    void *zfree;
    void *opaque;
    s32 data_type;
    u32 adler;
    u32 reserved;
} z_stream537;

void *func_004C71CC(void *dst, const void *src, u32 n);

s32 func_00537D08(inflate_blocks_state537 *s, z_stream537 *z, s32 r)
{
    u16 n;
    u8 *p;
    u8 *q;

    p = z->next_out;
    q = s->read;

    n = (u16)((q <= s->write ? s->write : s->end) - q);
    if (n > z->avail_out) {
        n = z->avail_out;
    }
    if (n && r == -5) {
        r = 0;
    }

    z->avail_out -= n;
    z->total_out += n;

    if (s->checkfn != NULL) {
        z->adler = s->check = (*s->checkfn)(s->check, q, n);
    }

    func_004C71CC(p, q, n);
    p += n;
    q += n;

    if (q == s->end) {
        q = s->window;
        if (s->write == s->end) {
            s->write = s->window;
        }

        n = (u16)(s->write - q);
        if (n > z->avail_out) {
            n = z->avail_out;
        }
        if (n && r == -5) {
            r = 0;
        }

        z->avail_out -= n;
        z->total_out += n;

        if (s->checkfn != NULL) {
            z->adler = s->check = (*s->checkfn)(s->check, q, n);
        }

        func_004C71CC(p, q, n);
        p += n;
        q += n;
    }

    z->next_out = p;
    s->read = q;

    return r;
}
