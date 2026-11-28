typedef struct {
    unsigned long NLOOP:15;
    unsigned long EOP:1;
    unsigned long pad16:16;
    unsigned long id:14;
    unsigned long PRE:1;
    unsigned long PRIM:11;
    unsigned long FLG:2;
    unsigned long NREG:4;
    unsigned long REGS;
} NgGifTag;

typedef struct {
    NgGifTag giftag0;            /* 0x00 */
    unsigned long bitbltbuf;     /* 0x10 */
    unsigned long bitbltbufaddr; /* 0x18 */
    unsigned long trxpos;        /* 0x20 */
    unsigned long trxposaddr;    /* 0x28 */
    unsigned long trxreg;        /* 0x30 */
    unsigned long trxregaddr;    /* 0x38 */
    unsigned long trxdir;        /* 0x40 */
    unsigned long trxdiraddr;    /* 0x48 */
    NgGifTag giftag1;            /* 0x50 */
} NgLoadImage;                   /* 0x60 */

typedef struct {
    u32 tag0[4];        /* 0x00: DMA cnt, addr, VIF FLUSH, VIF DIRECT */
    NgLoadImage load;   /* 0x10 */
    u32 tag1[4];        /* 0x70: DMA ref (image), addr, VIF NOP, VIF DIRECT */
    u32 tag2[4];        /* 0x80: DMA ret */
} NgImgPacket;          /* 0x90 */

s32 func_00119778(NgLoadImage *lp, s16 dbp, s16 dbw, s16 psm, s16 x, s16 y, s16 w, s16 h);

void func_00195568(NgImgPacket *p, s16 dbp, s16 dbw, s16 psm, s16 x, s16 y, s16 w, s16 h)
{
    s32 qwc;
    s32 n;

    qwc = 0;
    switch (psm) {
    case 0x00: case 0x30:
        qwc = (w * h) >> 2;
        break;
    case 0x01: case 0x31:
        qwc = (w * h * 3) >> 4;
        break;
    case 0x02: case 0x0A: case 0x32: case 0x3A:
        qwc = (w * h) >> 3;
        break;
    case 0x13: case 0x1B:
        qwc = (w * h) >> 4;
        break;
    case 0x14: case 0x24: case 0x2C:
        qwc = (w * h) >> 5;
        break;
    }
    if (qwc > 0x7FFF) {
        return;
    }
    func_00119778(&p->load, dbp * 32, dbw / 64, psm, x, y, w, h);
    n = p->load.giftag0.NLOOP;
    p->tag0[3] = (n + 2) | 0x50000000;
    p->tag0[2] = 0x11000000;
    p->tag0[1] = 0;
    p->tag0[0] = (n + 2) | 0x10000000;
    n = p->load.giftag1.NLOOP;
    p->tag1[3] = n | 0x50000000;
    p->tag1[2] = 0;
    p->tag1[1] = 0;
    p->tag1[0] = n | 0x30000000;
    p->tag2[3] = 0;
    p->tag2[2] = 0;
    p->tag2[1] = 0;
    p->tag2[0] = 0x60000000;
}
