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
M2C_UNK func_004BD8B8(s32);
s32 func_0017FB78(void *arg0)
{
  s32 temp_4;
  unsigned int temp_4_2;
  s32 temp_4_3;
  temp_4 = *((s32 *) (((s8 *) arg0) + 0));
  if (temp_4 != 0)
  {
    func_004BD8B8(temp_4);
  }
  temp_4_2 = *((s32 *) (((s8 *) arg0) + 4));
  if (temp_4_2 != 0)
  {
    func_004BD8B8(temp_4_2);
  }
  temp_4_3 = *((s32 *) (((s8 *) arg0) + 8));
  if (temp_4_3 != 0)
  {
    func_004BD8B8(temp_4_3);
  }
  *((s32 *) (((s8 *) arg0) + 0xB20)) = 0;
  *((s32 *) (((s8 *) arg0) + 8)) = (*((s32 *) (((s8 *) arg0) + 0)) = 0);
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  return 1;
}

