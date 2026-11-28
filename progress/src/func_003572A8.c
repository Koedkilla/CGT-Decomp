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
void func_003572A8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s8 *new_var;
  new_var = (s8 *) arg0;
 do { } while (0);
  *((s32 *) (((s8 *) arg0) + 0x10)) = arg5;
  *((s32 *) (new_var + 4)) = arg2;
  *((s32 *) (((s8 *) arg0) + 8)) = arg3;
  *((s32 *) (((s8 *) arg0) + 0xC)) = arg4;
  *((s32 *) (((s8 *) arg0) + 0)) = arg1;
}
