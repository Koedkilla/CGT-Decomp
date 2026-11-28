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
u8 func_00371D80(s32 arg0, s32 arg1)
{
  s8 *new_var;
  u32 temp_5;
  temp_5 = arg1 & 0xFF;
  if (temp_5 < 4U)
  {
    new_var = (s8 *) ((temp_5 * 0x8C) + arg0);
    if (arg0)
    {
      return *((u8 *) (((s8 *) ((temp_5 * 0x8C) + arg0)) + 0x86));
    }
    else
    {
      return *((u8 *) (new_var + 0x86));
    }
  }
  return 0U;
}

