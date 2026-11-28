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
void func_004BA320();
s32 func_004BD7E0(M2C_UNK, M2C_UNK);
M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK D_005E1B00;
void *func_004BB910(void *arg0)
{
  s32 temp_2;
  func_004BA320();
  *((M2C_UNK **) (((s8 *) arg0) + 0x58)) = &D_005E1B00;
  *((s32 *) (((s8 *) arg0) + 0x10)) = 2;
  *((s32 *) (((s8 *) arg0) + 0x5C)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x60)) = 0;
  if ((*((s32 *) (((s8 *) arg0) + 0x54))) == 0)
  {
    temp_2 = func_004BD7E0(0x44, 0xC);
    *((s32 *) (((s8 *) arg0) + 0x54)) = temp_2;
    func_004C7374(temp_2, 0, 0x44);
  }
  return arg0;
}

