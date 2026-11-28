typedef unsigned int u_long128 __attribute__((mode(TI)));

typedef struct {
    unsigned long NLOOP:15;
    unsigned long EOP:1;
    unsigned long pad16:16;
    unsigned long id:14;
    unsigned long PRE:1;
    unsigned long PRIM:11;
    unsigned long FLG:2;
    unsigned long NREG:4;
    unsigned long REGS0:4;
    unsigned long REGS1:4;
    unsigned long REGS2:4;
    unsigned long REGS3:4;
    unsigned long REGS4:4;
    unsigned long REGS5:4;
    unsigned long REGS6:4;
    unsigned long REGS7:4;
    unsigned long REGS8:4;
    unsigned long REGS9:4;
    unsigned long REGS10:4;
    unsigned long REGS11:4;
    unsigned long REGS12:4;
    unsigned long REGS13:4;
    unsigned long REGS14:4;
    unsigned long REGS15:4;
} sceGifTag;

typedef struct {
    unsigned long testa;
    long testaaddr;
    unsigned long prim;
    long primaddr;
    unsigned long rgbaq;
    long rgbaqaddr;
    unsigned long xyz2a;
    long xyz2aaddr;
    unsigned long xyz2b;
    long xyz2baddr;
    unsigned long testb;
    long testbaddr;
} sceGsClear;

typedef struct {
    u32 tag[4];          /* 0x00 */
    sceGifTag giftag;    /* 0x10 */
    sceGsClear clear;    /* 0x20 */
} ClearPkt; /* 0x80 */

int func_0011A748(sceGsClear *cp, int ztest, int x, int y, int w, int h, int r, int g, int b, int a, int z);

void func_001958F8(ClearPkt *p, s16 arg1, s16 w, s16 h, s16 ztest, s16 clear)
{
    if (clear) {
        func_0011A748(&p->clear, ztest, 2048 - (w >> 1), 2048 - (h >> 1), w, h, 0, 0, 0, 0, 0);
    }
    p->clear.testb = 0x20000;
    *(u_long128 *)&p->giftag = 0;
    p->giftag.NLOOP = 6;
    p->giftag.EOP = 1;
    p->giftag.NREG = 1;
    p->giftag.REGS0 = 0xe;
    p->clear.rgbaq = 0x3F80000080000000;
    p->tag[3] = 0x50000007;
    p->tag[2] = 0x11000000;
    p->tag[1] = 0;
    p->tag[0] = 0x60000007;
}
