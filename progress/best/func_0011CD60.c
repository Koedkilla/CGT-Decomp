typedef unsigned int u128 __attribute__((mode(TI)));

/* libvifpk sceVif1Packet */
typedef struct {
    u32 *pCurrent;          /* 0x00 */
    u128 *pBase;            /* 0x04 */
    u128 *pDmaTag;          /* 0x08 */
    u32 *pVifCode;          /* 0x0C */
    u32 *pExpand;           /* 0x10 */
    unsigned long *pGifTag; /* 0x14 */
} sceVif1Packet;

void func_0011CE08(sceVif1Packet *p, s32 bit, s32 pos); /* sceVif1PkAlign */

/* sceVif1PkOpenDirectCode */
void func_0011CCC0(sceVif1Packet *p, s32 irq)
{
    func_0011CE08(p, 2, 3);
    p->pVifCode = p->pCurrent;
    *p->pCurrent++ = irq ? 0xD0000000 : 0x50000000;
}

/* sceVif1PkCloseDirectCode */
void func_0011CD18(sceVif1Packet *p)
{
    u32 *code = p->pVifCode;
    u32 *last = p->pCurrent - 1;

    p->pVifCode = NULL;
    *code += (u32)(last - code) >> 2;
}

/* sceVif1PkOpenGifTag */
void func_0011CD48(sceVif1Packet *p, u128 tag)
{
    p->pGifTag = (unsigned long *)p->pCurrent;
    *(u128 *)p->pCurrent = tag;
    p->pCurrent += 4;
}

/* sceVif1PkCloseGifTag */
void func_0011CD60(sceVif1Packet *p)
{
    unsigned long *tagp = p->pGifTag;
    u32 *cur = p->pCurrent;
    unsigned long tag = *tagp;
    u32 size = ((unsigned long *)cur - tagp) - 2;
    unsigned long flg = (tag >> 58) & 3;
    u32 nreg;
    u32 *q;

    if (flg != 1) size >>= 1;
    if (flg != 2) {
        nreg = tag >> 60;
        if (nreg == 0) nreg = 16;
        size = (size + nreg - 1) / nreg;
    }
    p->pGifTag = NULL;
    *tagp = tag + size;
    q = cur;
    while ((u32)q & 0xC) {
        *q++ = 0;
    }
    p->pCurrent = q;
}
