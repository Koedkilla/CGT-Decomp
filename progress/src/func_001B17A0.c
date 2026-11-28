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
s32 func_001B17A0(void *arg0, s32 arg1)
{
  int new_var;
  new_var = 0x50;
  return (*((s32 *) (((s8 *) ((*((s32 *) (((s8 *) arg0) + 0x34))) + (arg1 * new_var))) + 0x14))) == 3;
}

