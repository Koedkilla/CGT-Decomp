typedef struct ObjSub
{
  u8 pad0[8];
  u32 flags;
} ObjSub;
typedef struct Obj
{
  u8 pad0[4];
  s32 unk4;
  u8 pad8[0x24];
  ObjSub *unk2C;
  u8 pad30[0x150];
  f32 health;
  u8 pad184[0x970 - 0x184];
  s32 unk970;
  u8 pad974[0xF00 - 0x974];
  u32 flagsF00;
} Obj;
typedef struct Listener
{
  u8 pad0[0xC];
  void (* volatile notify)(s32 type, void *data);
} Listener;
typedef struct 
{
  s32 id;
} NotifyData;
extern Listener *D_00551AC8[];
f32 func_0022EB28(Obj *obj);
short func_001D7DB0(Obj *obj);
s32 func_001F8300(Obj *obj);
void func_001F81F8(Obj *obj, s32 arg1, f32 amount)
{
  f32 max;
  volatile NotifyData data;
  Listener *l;
  max = func_0022EB28(obj);
  obj->health += amount;
  if (obj->health > max)
  {
    obj->health = max;
  }
  func_001D7DB0(obj);
  l = D_00551AC8[0];
  if (((l != NULL) && (amount > 0.0f)) && (arg1 == 1))
  {
    data.id = obj->unk4;
    l->notify(0x10, (void *) (&data));
  }
  if (obj->health > 0.0f)
  {
    obj->flagsF00 &= ~0x200000;
    if ((obj->unk970 == 0) || (func_001F8300(obj) == 1))
    {
      obj->unk2C->flags |= 8;
    }
  }
}

