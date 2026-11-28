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
void func_0039DED0(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
  s8 *new_var;
  *((f32 *) (((s8 *) arg0) + 0x3E4)) = fparg0;
  *((f32 *) (((s8 *) arg0) + 0x3E8)) = fparg1;
  *((f32 *) (((s8 *) arg0) + 0x3EC)) = fparg2;
  *((f32 *) (((s8 *) arg0) + 0x3F0)) = fparg3;
  if (arg1 != 0)
  {
    *((f32 *) (((s8 *) arg0) + 0x3E0)) = fparg3;
    *((f32 *) (new_var + 0x3DC)) = fparg2;
    *((f32 *) (((s8 *) arg0) + 0x3D4)) = fparg0;
    new_var = (s8 *) arg0;
    *((f32 *) (new_var + 0x3D8)) = fparg1;
  }
}

