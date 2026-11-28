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
s32 func_004C7960(void *);
inline int inline_fn(void *arg0)
{
  return (*((s32 *) (((s8 *) arg0) + 0x810))) * 0xFF;
}

void func_00357C60(void *arg0)
{
  int new_var;
  new_var = 1;
  if (func_004C7960(arg0 + (inline_fn(arg0) + 0x18)) != 0)
  {
    *((s8 *) (((s8 *) (arg0 + (func_004C7960(arg0 + (inline_fn(arg0) + 0x18)) + (inline_fn(arg0) - new_var)))) + 0x18)) = 0;
  }
}

