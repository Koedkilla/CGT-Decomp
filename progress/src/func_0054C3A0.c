void *func_0054DD78(void *arg0);
typedef struct 
{
  s16 delta;
  s16 index;
  void (*pfn)(void *);
} VtblEntry;
typedef struct 
{
  u8 pad0[0x1D8];
  VtblEntry e1D8;
} Vtbl54E4C8;
typedef struct 
{
  u8 pad0[0x4978];
  Vtbl54E4C8 *vptr;
} Obj54E4C8;
void func_0054E4C8(Obj54E4C8 *o);
typedef struct 
{
  u8 pad0[0xC];
  s32 unkC;
  u8 pad10[0xC];
  s32 unk1C;
} Obj54C3A0;
extern s32 D_0057A6E0[];
void *func_0054C2A0(Obj54C3A0 *);
void *func_004BD7E0(s32, s32);
void *func_0035C558(void *);
void func_00548698(Obj54C3A0 *, s32, void **, s32);
void *func_0054C3A0(Obj54C3A0 *o)
{
  void *result;
  int new_var;
  new_var = D_0057A6E0[0] != 0;
  if (new_var)
  {
    return func_0054C2A0(o);
  }
  result = NULL;
  if (o->unk1C == 0)
  {
    result = func_0035C558(func_004BD7E0(0x110, o->unkC));
  }
  else
  {
    func_00548698(o, 1, &result, 0x63);
  }
  return result;
}

typedef struct Item54BE60
{
  struct Item54BE60 *next;
} Item54BE60;
typedef struct 
{
  u32 count;
  s32 unk4;
  Item54BE60 *head;
  Item54BE60 *tail;
  Item54BE60 **arr;
  s32 flags;
} List54BE60;
void func_0054BDA0(List54BE60 *);
void func_004CA640(void *, u32, u32, s32 (*)(const void *, const void *));
s32 func_0054BE30(const void *, const void *);
void func_0054BE60(List54BE60 *l);
