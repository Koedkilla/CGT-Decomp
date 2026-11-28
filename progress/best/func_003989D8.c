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
extern M2C_UNK D_00652660;
inline u32 inline_fn(s8 *arg0)
{
  return *((u32 *) (arg0 + 0x458));
}

void func_003989D8(u32 arg0, s32 arg1, s32 arg2)
{
  void *var_4;
  if (arg0 >= ((u32) inline_fn((s8 *) (&D_00652660))))
  {
    var_4 = NULL;
  }
  else
  {
    var_4 = *((void **) (((s8 *) ((&D_00652660) + (arg0 * 4))) + 0x48));
  }
  if (var_4 != NULL)
  {
    if ((*((s32 *) (((s8 *) var_4) + 0x3C4))) != 7)
    {
      *((s32 *) (((s8 *) var_4) + 0x3C4)) = arg1;
    }
    *((s32 *) (((s8 *) var_4) + 0x3C0)) = arg2;
  }
}

