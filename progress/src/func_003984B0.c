typedef struct Obj398
{
  u8 pad0[0x41C];
  s32 unk41C;
} Obj398;
typedef struct 
{
  u8 pad0[0x48];
  Obj398 *items[0x100];
  void *res[4];
  u32 count;
  u32 numRes;
} Registry398;
extern Registry398 D_00652660;
void func_003AE518(s32 a);
void *func_003AACF8(void);
s32 func_0039E228(Obj398 *obj, void *res, void *a2, void *a3);
inline static Obj398 *GetItem398(u32 idx)
{
  Registry398 *reg = &D_00652660;
  if (idx >= reg->count)
  {
    return NULL;
  }
  return reg->items[idx];
}

u32 func_003984B0(void)
{
  u32 new_var;
  Registry398 *reg = &D_00652660;
  void *r;
  u32 n;
  if (reg->numRes < 4)
  {
    r = func_003AACF8();
    if (r != NULL)
    {
      new_var = reg->numRes;
      n = new_var;
      reg->res[n] = r;
      reg->numRes++;
      return n;
    }
  }
  return -1;
}

void func_00398610(u32 idx);
void *func_003986C0(u32 idx);
s32 func_003986F0(u32 idx, u32 resIdx, void *a2, void *a3);
