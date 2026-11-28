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
M2C_UNK func_004E7900(void *, void *);
M2C_UNK func_004E7A70(void *, void *);
void func_004E7F58(void *arg0)
{
  void *new_var;
  new_var = *((void **) (((s8 *) arg0) + 0x40));
  if ((*((s32 *) (((s8 *) new_var) + 0x184))) != 3)
  {
    new_var = arg0;
    func_004E7A70(new_var, new_var);
    return;
  }
  func_004E7900(new_var, new_var);
}

