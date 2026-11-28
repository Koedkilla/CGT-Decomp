typedef struct 
{
  u16 flags;
  u16 pad2;
  struct ObjEnt4 *p;
  u8 pad8[8];
} Ent1E8;
typedef struct ObjEnt4
{
  u8 pad0[0x1F4];
  u32 unk1F4;
} ObjEnt4;
typedef struct 
{
  s16 delta;
  s16 index;
  void *pfn;
} VEntry;
typedef struct 
{
  u8 pad0[8];
  s32 flags8;
  u8 padC[0x1C4 - 0xC];
  VEntry *vtbl;
  u8 pad1C8[0x1D8 - 0x1C8];
  s16 unk1D8;
  u8 pad1DA[0x1E8 - 0x1DA];
  Ent1E8 *ents;
  u8 pad1EC[0x1F4 - 0x1EC];
  s32 unk1F4;
  u8 pad1F8[4];
  u8 *unk1FC;
  u8 pad200[0x238 - 0x200];
  s32 unk238;
  u8 pad23C[0x25C - 0x23C];
  f32 unk25C;
} Obj2D2;
extern u8 D_008325A0[];
void func_002D98A0(void *);
void func_002D2DA8(Obj2D2 *obj, s32 idx);
s32 func_002D2E08(Obj2D2 *obj, s32 idx);
void func_002D2E20(Obj2D2 *obj, f32 x)
{
  if (x > 0.0f)
  {
    if (obj->unk25C < x)
    {
      obj->unk25C = x;
    }
 do { obj->flags8 |= 0x2000000; } while (0);
  }
  else
  {
    obj->unk25C = 0.0f;
    obj->flags8 &= ~0x2000000;
  }
}

void *func_002D2940(Obj2D2 *obj, s32 idx);
