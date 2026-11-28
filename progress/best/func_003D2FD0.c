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
volatile unsigned short func_003C4CB0();
void func_003D2FD0(void *arg0)
{
  void *new_var;
  float new_var2;
  func_003C4CB0();
  new_var2 = 1.0f;
  *((s32 *) (((s8 *) arg0) + 0x1C)) = (s32) (((*((s32 *) (((s8 *) arg0) + 0x1C))) | 4) & 0xFBFFFFFF);
  *((f32 *) (((s8 *) arg0) + 0x88)) = 100.0f;
  *((f32 *) (((s8 *) arg0) + 0x8C)) = new_var2;
  *((void **) (((s8 *) arg0) + 0x7C)) = (void *) (arg0 + 0x78);
  new_var = arg0;
  *((s32 *) (((s8 *) arg0) + 0x74)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x78)) = 0;
  *((s32 *) (((s8 *) new_var) + 0x80)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x84)) = 0;
}

