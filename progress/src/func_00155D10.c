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
void func_00155D10(void *arg0, s32 arg1)
{
  u8 *new_var;
  u8 temp_2;
  s32 new_var2;
  new_var = (u8 *) (((s8 *) arg0) + 0x14);
  ;
  new_var2 = arg1;
  if (new_var2 == 1)
  {
    *new_var = (u8) ((*((u8 *) (((s8 *) arg0) + 0x14))) | 0x20);
    return;
  }
  *((u8 *) (((s8 *) arg0) + 0x14)) = (u8) ((*((u8 *) (((s8 *) arg0) + 0x14))) & 0xDF);
}

