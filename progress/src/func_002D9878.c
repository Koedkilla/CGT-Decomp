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
void func_002D9878(u16 *arg0, s32 arg1)
{
  u16 temp_2;
  ;
  if (arg1 == 1)
  {
    *arg0 = (*arg0) | 3;
    return;
  }
  *arg0 = (*arg0) & 0xFFFC;
}

