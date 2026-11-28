typedef struct DNode54
{
  struct DNode54 *prev;
  struct DNode54 *next;
  s32 unk8;
} DNode54;
typedef struct Pool54
{
  s32 unk0;
  s32 count;
  s32 unk8;
  s32 heap;
  void **base;
  s32 unk14;
  s32 unk18;
  s32 unk1C;
} Pool54;
extern s32 D_0057A6E0[];
void *func_004BD7E0(s32 size, s32 heap);
void func_004BD8B8(void *p, s32 heap);
void *func_0054B700(Pool54 *o);
void *func_003598D0(void *p);
void func_00548078(Pool54 *o, s32 n, void **out, s32 tag);
void *func_0054B0D0(Pool54 *o);
void *func_00546028(void *p);
void func_00546040(Pool54 *o, s32 n, void **out, s32 tag);
void func_00548288(Pool54 *o, s32 heap, void **pp);
void func_0054D510(DNode54 *node, DNode54 *list);
void *func_0054B800(Pool54 *o)
{
  Pool54 *new_var;
  void *result;
  new_var = o;
  if (D_0057A6E0[0] != 0)
  {
    return func_0054B700(new_var);
  }
  result = NULL;
  if (new_var->unk1C == 0)
  {
    result = func_003598D0(func_004BD7E0(0x28, o->heap));
  }
  else
  {
    func_00548078(new_var, 1, &result, 0x63);
  }
  return result;
}

void func_0054B308(Pool54 *o, void **pp, s32 heap);
void *func_0054B1C8(Pool54 *o);
