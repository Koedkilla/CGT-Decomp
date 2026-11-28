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
M2C_UNK func_002D6CD0();
void *func_002D6C50(void *arg0)
{
  void *new_var;
  new_var = arg0;
 do { *((s32 *) (((s8 *) new_var) + 0x3D0)) = 0; } while (0);
  *((s32 *) (((s8 *) new_var) + 0)) = 0;
  func_002D6CD0();
  return new_var;
}
