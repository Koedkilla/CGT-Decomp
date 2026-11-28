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
void func_00278810(void *arg1)
{
  s8 *new_var;
  s32 temp_3;
  temp_3 = *((s32 *) (((s8 *) arg1) + 0x1C));
  switch (temp_3)
  {
    new_var = (s8 *) arg1;
    case 0:
      *((s32 *) (((s8 *) arg1) + 0x1C)) = 1;
      *((s32 *) (new_var + 0x28)) = 0;
      *((s32 *) (new_var + 0)) = 0;
      *((s32 *) (new_var + 4)) = 0;
      return;

    case 1:
      *((s32 *) (new_var + 0x1C)) = 2;
      return;

    case 2:
      *((s32 *) (new_var + 0x28)) = 0;
      *((s32 *) (new_var + 0x1C)) = 3;
      *((s32 *) (new_var + 0)) = 0;
      *((s32 *) (new_var + 4)) = 0;
      return;

  }

}

