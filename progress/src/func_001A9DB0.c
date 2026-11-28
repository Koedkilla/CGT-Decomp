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
void *func_003192A0(s32, s32);
void func_001A9DB0(s32 arg0)
{
  void *temp_2;
  temp_2 = func_003192A0(D_0055F9C0, arg0);
  if (temp_2 != NULL)
  {
    *((s32 *) (((s8 *) temp_2) + 0x74)) = 0;
    *((s16 *) (((s8 *) temp_2) + 0x8E)) = 0;
    *((s32 *) (((s8 *) temp_2) + 0x7C)) = 0;
  }
}

