typedef struct Slot
{
  s32 unk0;
  s32 unk4;
  u8 pad[0x148];
} Slot;
typedef struct SlotTable
{
  s32 unk0;
  s32 unk4;
  Slot *unk8;
} SlotTable;
typedef struct Mgr55F930
{
  u8 pad[0x2C];
  SlotTable *unk2C;
} Mgr55F930;
typedef struct Sub
{
  u8 pad[0xC8];
  int bits0 : 32;
  int bit32 : 1;
  int bit33 : 1;
  int bit34 : 1;
  int bits35 : 27;
  unsigned int state : 2;
} Sub;
typedef struct Obj
{
  u8 pad[0xC0];
  struct Sub *unkC0;
  u8 padC4[0xC];
  u8 unkD0;
} Obj;
extern Mgr55F930 *D_0055F930[];
extern Obj *D_0063E1D0[];
extern s32 func_00341780(Obj *);
void func_00344AD0(Obj *arg0, u8 arg1)
{
  int new_var;
  arg0->unkD0 = arg1;
  new_var = 0x800000;
  D_0055F930[0]->unk2C->unk8[arg1].unk4 |= new_var;
}

void func_00344B08(Obj *arg0);
void func_00344B58(Obj *arg0, Sub *arg1);
