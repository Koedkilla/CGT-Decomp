/* identical to func_0011CB60 (matched), with its names changed by decompdecomp */
typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct {
    u32 *pCurrent;
    u128 *pBase;
    u128 *pDmaTag;
    u32 *pVifCode;
    u32 *pExpand;
    unsigned long *pGifTag;
} sceVif1Packet;

/* pads the packet to a qword boundary and closes the open DMA tag (adds its QWC) */
u128 *func_0011C8D0(sceVif1Packet *p)
{
    u32 *cur = p->pCurrent;
    u128 *tag = p->pDmaTag;

    while ((u32)cur & 0xC) {
        *cur++ = 0;
    }
    if (tag != NULL) {
        s32 qwc = ((u128 *)cur - tag) - 1;

        *(u32 *)tag += qwc;
    }
    p->pCurrent = cur;
    p->pDmaTag = NULL;
    return (u128 *)cur;
}
