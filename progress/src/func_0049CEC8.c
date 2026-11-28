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
M2C_UNK func_0049D028();
M2C_UNK func_0049D140(void *);
M2C_UNK func_004BD898(void *);
void func_0049CEC8(void *arg0, s32 arg1)
{
  s32 var_2;
  if ((*((s32 *) (((s8 *) arg0) + 0))) != 0)
  {
    func_0049D028();
  }
  var_2 = arg1 & 1;
  if ((*((s32 *) (((s8 *) arg0) + 4))) != 0)
  {
    func_0049D140(arg0);
    ;
  }
  if ((arg1 & 1) != 0)
  {
    func_004BD898(arg0);
  }
}

