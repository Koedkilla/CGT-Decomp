typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct {
    u32 *pCurrent;
    u128 *pBase;
    u128 *pDmaTag;
    u32 *pVifCode;
    u32 *pExpand;
    unsigned long *pGifTag;
} sceVif1Packet;

u128 *func_0011CB60(sceVif1Packet *p);

/* sceVif1PkCnt: DMA tag id 1 (cnt) */
void func_0011CBB8(sceVif1Packet *p, u32 opt)
{
    p->pDmaTag = func_0011CB60(p);
    *p->pCurrent++ = opt | 0x10000000;
    p->pVifCode = NULL;
    *p->pCurrent++ = 0;
}
