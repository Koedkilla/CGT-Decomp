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
void func_003110D0(void *arg0, void *arg1)
{
  s32 temp_3;
  void *temp_3_2;
  temp_3 = *((s32 *) (((s8 *) arg1) + 0x14));
  if ((temp_3 >> 1) & 1)
  {
    if ((temp_3 >> 2) & 1)
    {
      temp_3_2 = *((void **) (((s8 *) arg1) + 8));
      if (temp_3_2 != NULL)
      {
        *((s32 *) (((s8 *) temp_3_2) + 0x14)) = (s32) ((*((s32 *) (((s8 *) temp_3_2) + 0x14))) | 4);
      }
    }
    if ((*((s32 *) (((s8 *) arg1) + 0x14))) & 1)
    {
      *((s32 *) (((s8 *) arg0) + 0x10)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x10))) - 1);
    }
    *((s32 *) (((s8 *) arg0) + 4)) = (s32) ((*((s32 *) (((s8 *) arg0) + 4))) - 1);
    *((s32 *) (((s8 *) arg1) + 0x14)) = (s32) ((*((s32 *) (((s8 *) arg1) + 0x14))) & 0xFFFFFFFD);
    *((s32 *) (((s8 *) arg1) + 4)) = 0;
    if ((*((s32 *) (((s8 *) arg0) + 0x20))) == arg1)
    {
      *((s32 *) (((s8 *) arg0) + 0x20)) = 0;
    }
    if ((*((s32 *) (((s8 *) arg0) + 0x18))) == arg1)
    {
      *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
    }
  }
}

