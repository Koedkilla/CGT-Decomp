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
M2C_UNK func_00229660(void *, M2C_UNK);
M2C_UNK func_0022B418(s32, f32);
void func_00228D48(void *arg0)
{
  f32 temp_f0;
  float new_var;
  void *temp_2;
  temp_2 = *((void **) (((s8 *) arg0) + 0x12D8));
  if (temp_2 != NULL)
  {
    func_0022B418(*((s32 *) (((s8 *) temp_2) + 0x48C)), (*((f32 *) (((s8 *) arg0) + 0x12E0))) + 400.0f);
    if ((*((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x12D8)))) + 0x7E4))) != 1)
    {
      new_var = 0.0f;
      if ((*((f32 *) (((s8 *) arg0) + 0x12E4))) != new_var)
      {
        temp_f0 = *((f32 *) (((s8 *) arg0) + 0x12E8));
        *((f32 *) (((s8 *) arg0) + 0x12E4)) = new_var;
        if (temp_f0 < new_var)
        {
          *((f32 *) (((s8 *) arg0) + 0x12E4)) = temp_f0;
        }
      }
      if ((*((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x12D8)))) + 0x7E4))) == 0)
      {
        func_00229660(arg0, 0);
      }
    }
  }
}

