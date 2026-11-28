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
void func_004BCD18(void *arg0, void *arg1)
{
  f32 new_var;
  *((f32 *) (((s8 *) arg0) + 0)) = (f32) (*((f32 *) (((s8 *) arg1) + 0)));
  new_var = (f32) (*((f32 *) (((s8 *) arg1) + 4)));
  *((f32 *) (((s8 *) arg0) + 4)) = new_var;
  *((f32 *) (((s8 *) arg0) + 8)) = (f32) (*((f32 *) (((s8 *) arg1) + 8)));
  *((f32 *) (((s8 *) arg0) + 0xC)) = (f32) (*((f32 *) (((s8 *) arg1) + 0xC)));
  new_var = *((f32 *) (((s8 *) arg1) + 0x10));
  *((f32 *) (((s8 *) arg0) + 0x10)) = (f32) new_var;
  *((f32 *) (((s8 *) arg0) + 0x14)) = (f32) (*((f32 *) (((s8 *) arg1) + 0x14)));
}

