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
M2C_UNK func_001415E8(void *, s32);
s32 func_00295F38(s32);
M2C_UNK func_004BD8B8(s32);
s32 func_00141590(void *arg0)
{
  s32 temp_2;
  s32 temp_4;
  temp_2 = func_00295F38(*((s32 *) (((s8 *) arg0) + 0x4C)));
  if (temp_2 != 0)
  {
    func_001415E8(arg0, temp_2);
  }
  temp_4 = *((s32 *) (((s8 *) arg0) + 0x48));
  if (temp_4 != 0)
  {
    func_004BD8B8(temp_4);
  }
  *((s32 *) (((s8 *) arg0) + 0x48)) = (*((s32 *) (((s8 *) arg0) + 0x4C)) = 0);
  return 1;
}

