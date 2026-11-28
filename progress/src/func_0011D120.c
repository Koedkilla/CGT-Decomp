/* identical to func_0011CD18 (matched), with its names changed by decompdecomp */
typedef unsigned int u128;
typedef struct 
{
  u32 *pCurrent;
  u128 *pBase;
  u128 *pDmaTag;
  u32 *pVifCode;
  u32 *pExpand;
  unsigned long *pGifTag;
} sceVif1Packet;
void func_0011CE08(sceVif1Packet *p, s32 bit, s32 pos);
void func_0011CCC0(sceVif1Packet *p, s32 irq);
void func_0011D120(sceVif1Packet *p)
{
  u32 *code = p->pVifCode;
  u32 *new_var;
  u32 *last = p->pCurrent - 1;
  new_var = code;
  p->pVifCode = NULL;
 do { *new_var += ((u32) (last - code)) >> 2; } while (0);
}

void func_0011CD48(sceVif1Packet *p, u128 tag);
void func_0011CD60(sceVif1Packet *p);
