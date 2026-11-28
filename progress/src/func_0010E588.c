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
void func_0010E588(void *arg0)
{
  s32 var_7;
  u32 var_5;
  void *temp_4;
  s8 *new_var;
 do { var_5 = 0; } while (0);
  new_var = (s8 *) arg0;
  if ((*((u32 *) (new_var + 0x68))) != 0)
  {
    var_7 = 0;
    do
    {
      var_5 += 1;
      temp_4 = var_7 + (*((s32 *) (new_var + 0x78)));
      *((u8 *) (((s8 *) temp_4) + 0x18C)) = (u8) ((*((u8 *) (((s8 *) temp_4) + 0x18C))) & 0xFD);
      var_7 += 0x198;
    }
    while (var_5 < ((u32) (*((u32 *) (new_var + 0x68)))));
  }
}
