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
void func_00197980(void *arg0)
{
  void *temp_2;
  temp_2 = *((void **) (((s8 *) arg0) + 0));
  *((s32 *) (((s8 *) temp_2) + 0)) = 0x70000000;
  *((void **) (((s8 *) arg0) + 4)) = temp_2;
  *((s32 *) (((s8 *) temp_2) + 8)) = 0;
  *((s32 *) (((s8 *) temp_2) + 0xC)) = 0;
  *((s32 *) (((s8 *) temp_2) + 4)) = 0;
}

