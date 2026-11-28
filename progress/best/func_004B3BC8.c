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
s32 func_004B3BC8(void *arg0)
{
  void *new_var;
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  *((s32 *) (((s8 *) arg0) + 0)) = 0xF423F;
  *((s32 *) (((s8 *) arg0) + 8)) = 0;
  new_var = arg0;
  *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
  *((s32 *) (((s8 *) arg0) + 0xC)) = 0;
  *((s32 *) (((s8 *) new_var) + 0x10)) = 0;
  return 1;
}

