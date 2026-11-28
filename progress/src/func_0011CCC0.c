typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct {
    u32 *pCurrent;
    u128 *pBase;
    u128 *pDmaTag;
    u32 *pVifCode;
    u32 *pExpand;
    unsigned long *pGifTag;
} sceVif1Packet;

void func_0011CE08(sceVif1Packet *p, s32 bit, s32 pos);
u128 *func_0011CB60(sceVif1Packet *p);

/* sceVif1PkOpenDirectCode */
void func_0011CCC0(sceVif1Packet *p, s32 irq)
{
    func_0011CE08(p, 2, 3);
    p->pVifCode = p->pCurrent;
    *p->pCurrent++ = irq ? 0xD0000000 : 0x50000000;
}

/* sceVif1PkCnt: DMA tag id 1 */
void func_0011CBB8(sceVif1Packet *p, u32 opt)
{
    p->pDmaTag = func_0011CB60(p);
    *p->pCurrent++ = opt | 0x10000000;
    p->pVifCode = NULL;
    *p->pCurrent++ = 0;
}

/* sceVif1PkRet: DMA tag id 6 */
void ovl_netgui_a_func_0011CC10(sceVif1Packet *p, u32 opt)
{
    p->pDmaTag = func_0011CB60(p);
    *p->pCurrent++ = opt | 0x60000000;
    p->pVifCode = NULL;
    *p->pCurrent++ = 0;
}

/* sceVif1PkEnd: DMA tag id 7 */
void func_0011CC68(sceVif1Packet *p, u32 opt)
{
    p->pDmaTag = func_0011CB60(p);
    *p->pCurrent++ = opt | 0x70000000;
    p->pVifCode = NULL;
    *p->pCurrent++ = 0;
}
