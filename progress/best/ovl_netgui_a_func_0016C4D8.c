/* identical to func_001691A8 (matched), with its names changed by decompdecomp */
typedef struct NgNode
{
  s32 active;
  s32 x4;
  s32 x8;
  struct NgNode *next;
  struct NgOwner *owner;
} NgNode;
typedef struct NgOwner
{
  char pad0[0x840];
  NgNode head;
  char pad854[0x864 - 0x854];
  struct NgOwner *child;
} NgOwner;
typedef struct 
{
  s32 x0;
  s32 x4;
  s32 x8;
  s32 xC;
  s32 x10;
  s32 x14;
  s32 x18;
  s32 x1C;
} NgMsg;
typedef struct 
{
  char pad0[0xFD4];
  s32 xFD4;
  s32 xFD8;
  s32 xFDC;
} NgCtx;
extern s32 D_00330620[];
void *func_0016B170(s32, s32, s32, s32, s32);
s32 func_0016AFC8(NgOwner *, s32);
void *func_0016CE98(NgOwner *);
void func_0016F140(void *, NgOwner *);
NgMsg *func_00171F18(NgCtx *, s32);
void *ovl_netgui_a_func_0016C4D8(s32 a, s32 b, s32 c, s32 d)
{
  void *new_var;
  new_var = func_0016B170(D_00330620[0x52C / 4], a, b, c, d);
 do { return new_var; } while (0);
}

NgNode *func_00171320(NgOwner *o, NgNode *n);
void func_001716D8(NgCtx *c);
void func_00171090(NgOwner **pp);
