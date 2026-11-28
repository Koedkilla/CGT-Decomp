typedef struct 
{
  u8 pad0[0x40];
  u8 unk40[0x38];
  f32 unk78;
  u8 unk7C;
} Self24EFE8;
typedef union 
{
  u32 w;
  struct 
  {
    u32 pad0 : 15;
    u32 b15 : 1;
    u32 pad16 : 16;
  } b;
} Flags24EFE8;
typedef struct 
{
  u8 pad0[0x1C];
  Flags24EFE8 f;
} Obj24EFE8;
typedef struct 
{
  u8 pad0[0x10];
  s32 unk10;
} Mode55609C;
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
extern Mode55609C *D_0055609C[];
extern Mode55609C *D_005560A0[];
extern Mode55609C *D_005560A4[];
extern Time55F98C *D_0055F98C[];
extern Draw563EB0 *D_00563EB0[];
void func_003C2F08(Self24EFE8 *, f32, f32, f32, f32, u8);
Obj24EFE8 *func_003C1AB0(void *, u32, s32);
inline static void Obj24EFE8_SetB15(Obj24EFE8 *o, s32 on)
{
  o->f.b.b15 = on;
}

void func_0024EFE8(Self24EFE8 *self, f32 a, f32 b, f32 c, f32 d, u8 mode)
{
  func_003C2F08(self, a, b, c, d, mode);
  if ((mode == 2) && (self->unk7C != mode))
  {
    self->unk78 = 1.0f;
  }
  if (self->unk78 > 0.0f)
  {
    Obj24EFE8 *obj = func_003C1AB0(self->unk40, 0x1C6E1BBB, 0);
    s32 saved8;
    f32 saved18;
    if (obj == NULL)
    {
      obj = func_003C1AB0(self->unk40, 0xEBB4092A, 0);
    }
    D_0055609C[0]->unk10 = 0xD;
    D_005560A0[0]->unk10 = 0xD;
    D_005560A4[0]->unk10 = 0xD;
    self->unk78 -= D_0055F98C[0]->unkB0 * 2.0f;
    if (self->unk78 < 0.0f)
    {
      self->unk78 = 0.0f;
    }
    Obj24EFE8_SetB15(obj, 0);
    saved8 = D_00563EB0[0]->unk8;
    D_00563EB0[0]->unk8 = 1;
    saved18 = D_00563EB0[0]->unk18;
    D_00563EB0[0]->unk18 = self->unk78;
    func_003C2F08(self, a, b, c, d, mode);
    D_0055609C[0]->unk10 = 3;
    D_005560A4[0]->unk10 = (D_005560A0[0]->unk10 = 3);
    D_00563EB0[0]->unk8 = saved8;
    D_00563EB0[0]->unk18 = saved18;
    Obj24EFE8_SetB15(obj, 1);
  }
  self->unk7C = mode;
}

