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
M2C_UNK func_003716B8(s32);
M2C_UNK func_0043C840(s32);
void func_004BD8B8(s32);
void func_0037EE80(void *arg0)
{
  s32 temp_3;
  s32 temp_4;
  temp_3 = *((s32 *) (((s8 *) arg0) + 0x7C4));
  if (temp_3 == 0x16)
  {
    func_003716B8(*((s32 *) (((s8 *) arg0) + 0xB8)));
  }
  else
    if ((((u32) (temp_3 - 0x12)) < 4U) || (temp_3 == 0xF))
  {
    func_0043C840(*((s32 *) (((s8 *) arg0) + 0x7CC)));
    *((s32 *) (((s8 *) arg0) + 0x7C4)) = 0xE;
  }
  temp_4 = *((s32 *) (((s8 *) arg0) + 0x7B4));
  if (temp_4 != 0)
  {
    func_004BD8B8(temp_4);
    *((s32 *) (((s8 *) arg0) + 0x7B4)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x7B0)) = -1;
    *((s32 *) (((s8 *) arg0) + 0x7B8)) = 0;
 do { } while (0);
    *((s32 *) (((s8 *) arg0) + 0x7AC)) = 0;
  }
}
