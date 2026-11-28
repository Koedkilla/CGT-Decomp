/* Net GUI module: kick the DMA chain that was built (VIF1 channel, chain mode), reset the buffer that was
 * sent and switch to the other one of the two chain buffers. */
typedef struct NgDmaBuf {
    u32 *base;      /* 0x0: start of the chain */
    u32 *cur;       /* 0x4: next tag */
    s32 count;      /* 0x8: number of tags it holds */
    s32 unkC;
} NgDmaBuf;

extern NgDmaBuf *D_00F7D3CC;        /* buffer being filled */
extern NgDmaBuf D_00F7D3D0[2];
extern s32 D_00F7D3F0;              /* index of the buffer being filled */

void func_00197980(NgDmaBuf *buf);  /* empty a buffer: end tag at its start */
void func_001A5860(s32 mode);

#define NG_D1_CHCR ((vu32 *)0x10009000)
#define NG_D1_QWC  ((vu32 *)0x10009020)
#define NG_D1_TADR ((vu32 *)0x10009030)
#define NG_D_STAT  ((vu32 *)0x1000E010)

s32 func_00197AE8(void)
{
    func_001A5860(0);
    *NG_D1_QWC = 0;
    *NG_D1_TADR = (u32)D_00F7D3CC->base & 0x0FFFFFFF;
    *NG_D_STAT = 2;
    *NG_D1_CHCR = 0x145;
    func_00197980(D_00F7D3CC);
    D_00F7D3F0 = ~D_00F7D3F0 & 1;
    D_00F7D3CC = &D_00F7D3D0[D_00F7D3F0];
    return 0;
}
