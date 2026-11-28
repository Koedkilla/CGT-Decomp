/* Net GUI module: append a DMA "call" tag for `addr` to the chain being built, followed by an "end" tag
 * (the write pointer is left on the end tag, so the next append overwrites it). */
typedef struct NgDmaBuf {
    u32 *base;      /* 0x0: start of the chain */
    u32 *cur;       /* 0x4: next tag */
    s32 count;      /* 0x8: number of tags it holds */
    s32 unkC;
} NgDmaBuf;

extern NgDmaBuf *D_00F7D3CC;        /* buffer being filled */

s32 func_001979A0(NgDmaBuf *buf);   /* bytes left in the buffer */

void func_00197A58(u32 addr)
{
    if (func_001979A0(D_00F7D3CC) > 0 && addr != 0) {
        NgDmaBuf *buf;
        u32 *p;
        u32 *q;

        p = D_00F7D3CC->cur;
        p[1] = addr & 0x0FFFFFFF;
        p[3] = 0;
        p[2] = 0;
        p[0] = 0x50000000;

        buf = D_00F7D3CC;
        q = buf->cur + 4;
        q[1] = 0;
        q[3] = 0;
        q[2] = 0;
        q[0] = 0x70000000;
        buf->cur = q;
    }
}
