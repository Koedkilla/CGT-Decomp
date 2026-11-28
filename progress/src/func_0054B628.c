typedef struct Elem28
{
  u8 data[0x28];
} Elem28;
typedef struct Pool28
{
  s32 capacity;
  s32 used;
  s32 overflow;
  s32 heap;
  Elem28 *base;
  s32 fragmented;
  s32 unk18;
  s32 unk1C;
  s32 unk20;
  s32 live;
} Pool28;
void func_00359940(Elem28 *p);
void func_003598F8(Elem28 *p, s32 flags);
void func_00547F28(Pool28 *o, s32 n, Elem28 **pp);
void func_0054B628(Pool28 *o, Elem28 **pp)
{
  if ((*pp) != NULL)
  {
    func_00359940(*pp);
    if (((*pp) < o->base) || ((o->base + o->used) <= (*pp)))
    {
      if (o->unk1C == 0)
      {
        if ((*pp) != NULL)
        {
          func_003598F8(*pp, 3);
        }
      }
      else
      {
        func_00547F28(o, 1, pp);
      }
    }
    else
    {
      if ((*pp) != (&o->base[o->used - 1]))
      {
        o->fragmented = 1;
      }
      else
      {
        o->used--;
      }
      o->live--;
    }
    *pp = NULL;
  }
}

