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
void func_00394BC8(void *arg0)
{
  s32 new_var;
  int new_var2;
  if (new_var2 || arg0)
  {
    new_var2 = 0x14;
    *((s32 *) (((u8 *) arg0) + 0xE4)) = (new_var = *((s32 *) ((*((u8 **) 0x0055F988)) + new_var2)));
  }
  else
  {
    new_var2 = 0x14;
    *((s32 *) (((u8 *) arg0) + 0xE4)) = (new_var = *((s32 *) ((*((u8 **) 0x0055F988)) + new_var2)));
  }
}

