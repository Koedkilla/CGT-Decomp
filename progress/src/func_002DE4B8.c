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
void func_002DE4B8(void *arg0, s32 arg1)
{
  s32 var_2;
  void *temp_4;
  void *temp_4_2;
  temp_4 = *((void **) (((s8 *) arg0) + 0));
  if (temp_4 != NULL)
  {
    func_004BD898(temp_4);
    *((void **) (((s8 *) arg0) + 0)) = NULL;
  }
  temp_4_2 = *((void **) (((s8 *) arg0) + 4));
  var_2 = arg1 & 1;
  if (temp_4_2 != NULL)
  {
    func_004BD898(temp_4_2);
    *((void **) (((s8 *) arg0) + 4)) = NULL;
    var_2 = arg1;
    var_2 = var_2 & 1;
  }
  if (var_2 != 0)
  {
    func_004BD898(arg0);
  }
}

