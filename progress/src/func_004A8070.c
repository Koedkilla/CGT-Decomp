typedef struct 
{
  s16 delta;
  s16 index;
  void *pfn;
} VEntry;
typedef struct Port
{
  u8 pad0[0x34];
  s32 unk34;
  VEntry *vtbl;
} Port;
typedef struct 
{
  u32 v;
} PortNo;
typedef struct NetDev
{
  Port **ports;
} NetDev;
typedef s32 (*PortFn)(void *);
void func_005107B0(s32 h, s32 mode);
s32 func_004A8070(NetDev *self, PortNo *idx)
{
  Port *p;
  unsigned int r;
  if (idx->v >= 2)
  {
    return 0;
  }
  p = self->ports[idx->v];
  r = ((PortFn) p->vtbl[3].pfn)(((u8 *) p) + p->vtbl[3].delta);
  if (r != 0)
  {
    func_005107B0(r, 1);
    self->ports[idx->v]->unk34 &= ~1;
    return 1;
  }
  return 1;
}

s32 func_004A8118(NetDev *self, PortNo *idx);
