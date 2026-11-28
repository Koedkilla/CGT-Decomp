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
void func_00364240(void *arg0)
{
  f32 temp_f0;
  f32 temp_f2;
  f32 temp_f2_2;
  f32 temp_f3;
  f32 temp_f4;
  temp_f0 = *((f32 *) (((s8 *) arg0) + 4));
  temp_f3 = *((f32 *) (((s8 *) arg0) + 8));
  ;
  temp_f4 = *((f32 *) (((s8 *) arg0) - -0xC));
  *((f32 *) (((s8 *) arg0) + 4)) = temp_f0 + temp_f3;
  *((f32 *) (((s8 *) arg0) + 0)) = (f32) ((*((f32 *) (((s8 *) arg0) + 0))) + temp_f0);
  if (temp_f4 < (temp_f0 + temp_f3))
  {
    *((f32 *) (((s8 *) arg0) + 4)) = temp_f4;
    *((f32 *) (((s8 *) arg0) + 8)) = (f32) (-temp_f3);
  }
  temp_f2_2 = -(*((f32 *) (((s8 *) arg0) + 0xC)));
  if ((*((f32 *) (((s8 *) arg0) + 4))) < temp_f2_2)
  {
 do { } while (0);
    *((f32 *) (((s8 *) arg0) + 4)) = temp_f2_2;
    *((f32 *) (((s8 *) arg0) + 8)) = (f32) (-(*((f32 *) (((s8 *) arg0) + 8))));
  }
}
