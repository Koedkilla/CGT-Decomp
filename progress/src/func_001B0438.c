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
extern volatile unsigned char D_00833660;
void func_001B0438(void *arg0)
{
  f32 *temp_3;
  s32 new_var;
  s32 *new_var2;
  new_var2 = (s32 *) (((s8 *) arg0) + 0x4DC);
  new_var = *new_var2;
  temp_3 = (new_var * 0x18) + (&D_00833660);
  *temp_3 += 0.8f;
}

