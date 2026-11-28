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
M2C_UNK func_00310608();
void *func_00310528(void *arg0, s32 arg1, s32 arg2)
{
  s8 *new_var;
 do { *((s32 *) (((s8 *) arg0) + 0)) = 0; *((s32 *) (((s8 *) arg0) + 0x1C)) = 0; *((s32 *) (((s8 *) arg0) + 8)) = arg1; new_var = 0xC + ((s8 *) arg0); } while (0);
  *((s32 *) new_var) = arg2;
  func_00310608();
  return arg0;
}
