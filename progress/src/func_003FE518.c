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
M2C_UNK func_004BD898(void *);
M2C_UNK func_004BD8B8(s32);
M2C_UNK func_0054D220(s32);
inline s32 inline_fn(void *arg0)
{
  return *((s32 *) (((s8 *) arg0) + 0x10));
}

void func_003FE518(void *arg0, s32 arg1)
{
  s32 temp_4;
  s32 temp_4_2;
  s32 temp_4_3;
  s32 temp_4_4;
  s32 var_2;
  temp_4 = *((s32 *) (((s8 *) arg0) + 4));
  if (temp_4 != 0)
  {
    func_0054D220(temp_4);
  }
  temp_4_2 = *((s32 *) (((s8 *) arg0) + 8));
  if (temp_4_2 != 0)
  {
    func_004BD8B8(temp_4_2);
    *((s32 *) (((s8 *) arg0) + 8)) = 0;
  }
  temp_4_3 = inline_fn(arg0);
  if (temp_4_3 != 0)
  {
    func_004BD8B8(temp_4_3);
    *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
  }
  temp_4_4 = *((s32 *) (((s8 *) arg0) + 0x20));
  var_2 = arg1;
  var_2 = var_2 & 1;
  if (temp_4_4 != 0)
  {
    func_004BD8B8(temp_4_4);
    *((s32 *) (((s8 *) arg0) + 0x20)) = 0;
    var_2 = arg1 & 1;
  }
  if (var_2 != 0)
  {
    func_004BD898(arg0);
  }
}

