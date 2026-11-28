typedef struct Elem
{
  char pad0[0x30];
  s32 unk30;
  char pad34[0x5C];
} Elem;
typedef struct Outer
{
  char pad0[0x10];
  Elem elems[4];
  u32 count;
} Outer;
void func_004AF178(Elem *, s32);
void func_004BD898(void *);
void func_004AF3F0(Elem *, s32);
s32 func_004B4D70(void *);
Elem *func_004AF7F8(Outer *, void *);
void func_004AF468(Outer *self, s32 flag)
{
  Elem *base = self->elems;
  if (base != NULL)
  {
    Elem *p = base + 4;
    while (base != p)
    {
      p--;
      func_004AF178(p, 0);
    }

  }
  if (flag & 1)
  {
    func_004BD898(self);
 do { } while (0);
  }
}

s32 func_004AF4E8(Outer *self);
s32 func_004AF760(Outer *self, u32 *idx);
Elem *func_004AF790(Outer *self, char *arg1);
