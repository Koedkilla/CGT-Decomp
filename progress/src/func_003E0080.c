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
inline int inline_fn(s32 arg0)
{
  return arg0 * 4;
}

void func_003E0080(void *arg0)
{
  s32 temp_3;
  temp_3 = 1 - (*((s32 *) (((s8 *) arg0) + 0x2C)));
  *((s32 *) (((s8 *) arg0) + 0x2C)) = temp_3;
  *((s32 *) (((s8 *) arg0) + 0x1C)) = (s32) (*((s32 *) (((s8 *) (arg0 + inline_fn(temp_3))) + 0x14)));
}

