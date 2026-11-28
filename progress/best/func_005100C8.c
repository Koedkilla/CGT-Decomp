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
void func_005100C8(void *arg0, void *arg1)
{
  u32 temp_7;
  u32 var_6;
  u8 temp_3;
  void *var_5;
  if ((*((u8 *) (((s8 *) arg0) + 9))) == 0x10)
  {
    temp_7 = (*((s32 *) (((s8 *) arg0) + 0))) * (*((u8 *) (((s8 *) arg0) + 0xA)));
    var_6 = 0;
    if (temp_7 != 0)
    {
      do
      {
        var_6 += 1;
        temp_3 = *((u8 *) (((s8 *) var_5) + 1));
        *((u8 *) (((s8 *) var_5) + 1)) = (u8) (*((u8 *) (((s8 *) var_5) + 0)));
        *((u8 *) (((s8 *) var_5) + 0)) = temp_3;
        var_5 = arg1;
        var_5 += 2;
      }
      while (var_6 < temp_7);
    }
  }
}

