typedef unsigned int u128;
typedef struct VtEntry
{
  s16 delta;
  s16 index;
  void *pfn;
} VtEntry;
typedef struct NetSub
{
  u8 pad0[0x1C4];
  VtEntry *vptr;
} NetSub;
typedef struct NetObj
{
  s32 state;
  s32 unk4;
  s32 flags;
  u8 padC[0x20];
  NetSub *sub;
  u8 pad30[0x1C];
  VtEntry *vptr;
  u8 pad50[0x130];
  f32 unk180;
} NetObj;
typedef struct NetLink
{
  s32 unk0;
  s32 state;
} NetLink;
extern s32 D_0055F928[];
NetObj *func_003192A0(s32 list, s32 id);
s32 func_00181698(void);
s32 func_001072A8(NetObj *obj, s32 arg1);
NetLink *func_00107230(NetObj *obj);
void func_0019FBF8(s32 id);
s32 func_0019FA20(s32 id, s32 mode)
{
  NetObj *obj;
  NetLink *link;
  s32 state;
  obj = func_003192A0(D_0055F9C0, id);
  if (obj == NULL)
  {
    return 0;
  }
  if (mode == 1)
  {
    state = obj->state;
    if ((state == mode) && (obj->unk180 > 0.0f))
    {
      link = func_00107230(obj);
      if ((link != NULL) && (link->state == state))
      {
 do { return 1; } while (0);
      }
    }
  }
  return obj->flags & 1;
}

s32 func_0019F998(s32 id, u128 *v);
s32 func_0019F910(s32 id, u128 *v);
