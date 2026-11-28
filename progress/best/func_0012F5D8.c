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
M2C_UNK func_0035AFF0(void *, s32, s32);
void func_0035B018(void *, M2C_UNK);
M2C_UNK func_0035B020(void *, M2C_UNK, s32, s32);
void *func_0035CBF0(s32, s32);
s32 func_004C6038(s32, M2C_UNK);
void func_0012F5D8(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 temp_17;
  s32 temp_3;
  void *temp_2;
  void *temp_3_2;
  temp_3 = *((s32 *) (((s8 *) arg0) + 0xE8));
  if (temp_3 != 0)
  {
    temp_3_2 = temp_3 + 0x3F0;
    temp_17 = *((s32 *) (((s8 *) temp_3_2) + 0x3C0));
    *((s32 *) (((s8 *) temp_3_2) + 0x3C0)) = (s32) (temp_17 + 1);
    temp_2 = func_0035CBF0(*((s32 *) (((s8 *) arg0) + 0xE8)), arg3);
    func_0035B018(temp_2, 1);
    *((s32 *) (((s8 *) temp_2) + 4)) = (s32) (((((*((s32 *) (((s8 *) temp_2) + 4))) & 0xFFFFC7FF) | 0x800) & 0xFFFFF83F) | 0x80);
    func_0035B020(temp_2, 0, temp_17, func_004C6038(arg2, 0xFFFFF83F));
    func_0035AFF0(temp_2, *((s32 *) (((s8 *) arg0) + 0x2C)), (*((s32 *) (((s8 *) arg0) + 0xE8))) + 0x3F0);
    *((void **) (((s8 *) ((*((s32 *) (((s8 *) arg0) + 0xE8))) + (arg1 * 4))) + 0x7C0)) = temp_2;
  }
}

