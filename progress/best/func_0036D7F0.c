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
s32 func_0036D8B0(void *, s32);
s32 func_004C7960(s32);
s32 func_005047D0(void *, s32, s32);
s32 func_0036D7F0(void *arg0)
{
  s32 temp_2;
  s32 temp_5;
  s32 var_2;
  temp_5 = *((s32 *) (((s8 *) arg0) + 0x1C));
  var_2 = 0;
  if (temp_5 != (*(*((s32 **) (((s8 *) arg0) + 0)))))
  {
    temp_5 = func_0036D8B0(arg0, temp_5);
    if (((temp_5 == 0) || (func_004C7960(temp_5) == 0)) || (func_005047D0(arg0 + 0x20, temp_5, (*((s32 *) (((s8 *) arg0) + 8))) + ((*((s32 *) (((s8 *) arg0) + 0x1C))) * 0x1340)) >= 0))
    {
      temp_2 = (*((s32 *) (((s8 *) arg0) + 0x1C))) + 1;
      *((s32 *) (((s8 *) arg0) + 0x1C)) = temp_2;
      return temp_2 != (*(*((s32 **) (((s8 *) arg0) + 0))));
    }
    var_2 = 0x80006001;
    return var_2;
  }
  return var_2;
}

