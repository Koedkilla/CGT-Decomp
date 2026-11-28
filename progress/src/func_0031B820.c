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
M2C_UNK func_0031A9F8(s32, M2C_UNK);
M2C_UNK func_00323080(s32, M2C_UNK);
M2C_UNK func_004BD898(void *);
void func_0031B820(void *arg0, s32 arg1)
{
  s32 temp_4;
  s32 temp_4_2;
  s32 var_2;
  temp_4 = *((s32 *) (((s8 *) arg0) + 0));
  if (temp_4 != 0)
  {
    func_0031A9F8(temp_4, 3);
    *((s32 *) (((s8 *) arg0) + 0)) = 0;
  }
  temp_4_2 = *((s32 *) (((s8 *) arg0) + 4));
  var_2 = arg1;
  var_2 = var_2 & 1;
  if (temp_4_2 != 0)
  {
    func_00323080(temp_4_2, 3);
    *((s32 *) (((s8 *) arg0) + 4)) = 0;
    var_2 = arg1 & 1;
  }
  if (var_2 != 0)
  {
    func_004BD898(arg0);
  }
}

