#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *);
M2C_UNK func_004C7848(s32, s8 *);
u32 func_004C7960(s8 *);
extern M2C_UNK D_00611710;
extern M2C_UNK D_00611748;
extern M2C_UNK D_00611750;
extern M2C_UNK D_006117A0;
extern M2C_UNK D_006117A8;
extern M2C_UNK D_006117B0;
extern M2C_UNK D_006117D0;
extern M2C_UNK D_006117E0;
extern M2C_UNK D_006117F0;
inline int inline_fn(s32 arg0, s32 arg1)
{
  return arg0 + arg1;
}

void gs_peer_004427a0(s32 arg0, u32 arg1, s8 *arg2)
{
  s32 *temp_19;
  s32 temp_16;
  int temp_20;
  int new_var;
  if (arg0 == 0)
  {
    func_003543E8(&D_00611710, 0x69, &D_00611748);
  }
  if (arg1 >= 3U)
  {
    func_003543E8(&D_00611710, 0x6B, &D_00611750);
  }
  if (arg2 == NULL)
  {
    func_003543E8(&D_00611710, 0x6C, &D_006117A0);
  }
  if ((*arg2) == 0)
  {
    func_003543E8(&D_00611710, 0x6D, &D_006117A8);
  }
  if (func_004C7960(arg2) >= 0x101U)
  {
    func_003543E8(&D_00611710, 0x6E, &D_006117B0);
  }
  if (func_004C7960(arg2) < 0x101U)
  {
    temp_20 = arg1 * 0x101;
    if ((*((s8 *) (((s8 *) inline_fn(arg0, temp_20)) + 0x80))) != 0)
    {
      func_003543E8(&D_00611710, 0x74, &D_006117D0);
    }
    temp_16 = arg1 * 4;
    new_var = inline_fn(arg0, 0x384);
    temp_19 = inline_fn(new_var, temp_16);
    if ((*temp_19) != 0)
    {
      func_003543E8(&D_00611710, 0x75, &D_006117E0);
    }
    if ((*((s32 *) (((s8 *) inline_fn(arg0, temp_16)) + 0x390))) != 0)
    {
      if (1)
      {
      }
      func_003543E8(&D_00611710, 0x76, &D_006117F0);
    }
    func_004C7848(inline_fn(arg0, inline_fn(temp_20, 0x80)), arg2);
    *temp_19 = 1;
    *((s32 *) (((s8 *) inline_fn(arg0, temp_16)) + 0x99C)) = 0;
  }
}

