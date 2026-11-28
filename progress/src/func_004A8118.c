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
  u8 pad4[0x44];
  u8 unk48[0x20];
  u32 flags;
  VEntry *vtbl;
  volatile s32 unk70;
  volatile s32 sema;
  volatile s32 thread;
  volatile s32 unk7C;
  s32 cfg[0xA0];
  volatile s32 unk300;
  volatile s32 unk304;
  volatile s32 unk308;
  volatile s32 unk30C;
  volatile s32 unk310;
} NetDev;
typedef s32 (*PortFn)(void *);
void func_005107B0(s32 h, s32 mode);
void func_004D6210(s32 thread, s32 arg);
s32 func_004A8070(NetDev *self, PortNo *idx);
s32 func_004A8118(NetDev *self, PortNo *idx)
{
  unsigned int new_var;
  Port *p;
  s32 r;
  if (idx->v >= 2)
  {
    return 0;
  }
  p = self->ports[idx->v];
  new_var = 0;
  r = ((PortFn) p->vtbl[6].pfn)(((u8 *) p) + p->vtbl[6].delta);
  if (r != new_var)
  {
    func_005107B0(r, 2);
  }
  self->ports[idx->v]->unk34 &= ~2;
  return 1;
}

void func_004A8358(NetDev *self);
