typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct {
    u32 *pCurrent;          /* 0x00 */
    u128 *pBase;            /* 0x04 */
    u128 *pDmaTag;          /* 0x08 */
    u32 *pVifCode;          /* 0x0C */
    u32 *pExpand;           /* 0x10 */
    unsigned long *pGifTag; /* 0x14 */
} sceVif1Packet;

void func_0011CE08(sceVif1Packet *p, s32 bit, s32 pos);

void func_0011CCC0(sceVif1Packet *p, s32 irq)
{
    u32 *cur;

    func_0011CE08(p, 2, 3);
    cur = p->pCurrent;
    p->pCurrent = cur + 1;
    p->pVifCode = cur;
    *cur = irq ? 0xD0000000 : 0x50000000;
}

void func_0011CD18(sceVif1Packet *p)
{
    u32 *code = p->pVifCode;

    p->pVifCode = NULL;
    *code += (u32)((p->pCurrent - 1) - code) >> 2;
}

void func_0011CD48(sceVif1Packet *p, u128 tag)
{
    u32 *cur = p->pCurrent;

    *(u128 *)cur = tag;
    p->pCurrent = cur + 4;
    p->pGifTag = (unsigned long *)cur;
}

void func_0011CD60(sceVif1Packet *p)
{
    unsigned long *tagp = p->pGifTag;
    u32 *cur = p->pCurrent;
    unsigned long tag = *tagp;
    u32 size = ((unsigned long *)cur - tagp) - 2;
    u32 flg = (tag >> 58) & 3;
    u32 nreg;

    if (flg != 1) size >>= 1;
    if (flg != 2) {
        nreg = tag >> 60;
        if (nreg == 0) nreg = 16;
        size = (size + nreg - 1) / nreg;
    }
    p->pGifTag = NULL;
    *tagp = tag + size;
    while ((u32)cur & 0xC) {
        *cur++ = 0;
    }
    p->pCurrent = cur;
}
