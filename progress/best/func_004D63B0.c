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
extern M2C_UNK D_007F4B00;
M2C_UNK *func_004D63B0(s32 arg0)
{
  int new_var2;
  void *temp_4;
  M2C_UNK *new_var;
  *((s32 *) (((s8 *) (&D_007F4B00)) + 0)) = arg0;
  temp_4 = (&D_007F4B00) + 0x10;
  new_var = &D_007F4B00;
  new_var2 = 4;
  *((s32 *) (((s8 *) new_var) + new_var2)) = 0;
  *((void **) (((s8 *) new_var) + 0xC)) = temp_4;
  *((void **) (((s8 *) (&D_007F4B00)) + 8)) = temp_4;
  return new_var;
}

