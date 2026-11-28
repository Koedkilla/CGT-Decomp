/* identical to func_0054A670 (matched), with its names changed by decompdecomp */
typedef struct Node54
{
  struct Node54 *next;
  s32 key;
  s32 data[2];
} Node54;
typedef struct List54
{
  s32 count;
  s32 unk4;
  Node54 *head;
  Node54 *tail;
  Node54 **array;
  s32 flags;
} List54;
typedef struct Pool54
{
  s32 capacity;
  s32 used;
  s32 overflow;
  s32 heap;
  void *base;
  s32 unk14;
  s32 unk18;
  s32 unk1C;
  s32 unk20;
} Pool54;
extern s32 D_0057A6E0[];
void func_004BD898(void *);
void func_004BD8B8(void *);
void *func_004BD7E0(s32 size, s32 heap);
void *func_0054AF68(Pool54 *o);
void *func_00547988(void *p);
void func_005479C0(Pool54 *o, s32 n, void **out, s32 tag);
void *func_0054ADF8(Pool54 *o);
void *func_00547658(void *p);
void func_00547690(Pool54 *o, s32 n, void **out, s32 tag);
void *func_0054A6E0(Pool54 *o);
void *func_00546668(void *p);
void func_005466A0(Pool54 *o, s32 n, void **out, s32 tag);
void func_0054B870(List54 *this, s32 flags);
void *func_0054B060(Pool54 *o);
void *func_0054AEF8(Pool54 *o);
inline s32 inline_fn(Pool54 *arg0)
{
  return arg0->unk1C;
}

void *func_0054A7E0(Pool54 *o)
{
  void *result;
  if (D_0057A6E0[0] != 0)
  {
    return func_0054A6E0(o);
  }
  result = NULL;
  if (inline_fn(o) == 0)
  {
    result = func_00546668(func_004BD7E0(0xC, o->heap));
  }
  else
  {
    func_005466A0(o, 1, &result, 0x63);
  }
  return result;
}

