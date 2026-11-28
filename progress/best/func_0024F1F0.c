typedef struct 
{
  u8 pad0[0x40];
  u8 unk40[0x50];
  f32 unk90;
  u8 unk94;
} Self24F1F0;
typedef union 
{
  u32 w;
  struct 
  {
    u32 pad0 : 15;
    u32 b15 : 1;
    u32 pad16 : 16;
  } b;
} Flags24F1F0;
typedef struct 
{
  u8 pad0[0x1C];
  Flags24F1F0 f;
} Obj24F1F0;
typedef struct 
{
  u8 pad0[0x10];
  s32 unk10;
} Mode5560A8;
typedef struct 
{
  u8 pad0[0xB0];
  f32 unkB0;
} Time55F98C;
typedef struct 
{
  u8 pad0[8];
  s32 unk8;
  u8 padC[0x18 - 0xC];
  f32 unk18;
} Draw563EB0;
extern Mode5560A8 *D_005560A8[];
extern Mode5560A8 *D_005560AC[];
extern Mode5560A8 *D_005560B0[];
extern Time55F98C *D_0055F98C[];
extern Draw563EB0 *D_00563EB0[];
void func_003D3098(Self24F1F0 *, f32, f32, f32, f32, u8);
Obj24F1F0 *func_003C1AB0(void *, u32, s32);
inline static void Obj24F1F0_SetB15(Obj24F1F0 *o, s32 on)
{
  o->f.b.b15 = on;
}

void func_0024F1F0(Self24F1F0 *self, f32 a, f32 b, f32 c, f32 d, u8 mode)
{
  func_003D3098(self, a, b, c, d, mode);
  if ((mode == 2) && (self->unk94 != mode))
  {
    self->unk90 = 1.0f;
  }
  if (self->unk90 > 0.0f)
  {
    Obj24F1F0 *obj = func_003C1AB0(self->unk40, 0x1C6E1BBB, 0);
    s32 saved8;
    f32 saved18;
    D_005560A8[0]->unk10 = 0xD;
    D_005560AC[0]->unk10 = 0xD;
    D_005560B0[0]->unk10 = 0xD;
    self->unk90 -= D_0055F98C[0]->unkB0 * 2.0f;
    if (self->unk90 < 0.0f)
    {
      self->unk90 = 0.0f;
 do { } while (0);
    }
    Obj24F1F0_SetB15(obj, 0);
    saved8 = D_00563EB0[0]->unk8;
    D_00563EB0[0]->unk8 = 1;
    saved18 = D_00563EB0[0]->unk18;
    D_00563EB0[0]->unk18 = self->unk90;
    func_003D3098(self, a, b, c, d, mode);
    D_005560A8[0]->unk10 = 3;
    D_005560B0[0]->unk10 = (D_005560AC[0]->unk10 = 3);
    D_00563EB0[0]->unk8 = saved8;
    D_00563EB0[0]->unk18 = saved18;
    Obj24F1F0_SetB15(obj, 1);
  }
  self->unk94 = mode;
}
