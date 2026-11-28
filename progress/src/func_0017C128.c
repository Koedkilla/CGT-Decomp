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
void func_0017C128(void *arg0)
{
  s32 temp_5;
  s32 temp_6;
  temp_5 = *((s32 *) (((s8 *) arg0) + 0x5A0));
  temp_6 = *((s32 *) (((s8 *) arg0) + 0x5A4));
  *((s32 *) (((s8 *) arg0) + 0xC0)) = (s32) (temp_5 + ((*((s32 *) (((s8 *) arg0) + 0xD34))) * 0x10));
  *((s32 *) (((s8 *) arg0) + 0xC4)) = (s32) (temp_6 + ((*((s32 *) (((s8 *) arg0) + 0xD38))) * 0x10));
  *((s32 *) (((s8 *) arg0) + 0xBC)) = temp_6;
  *((s32 *) (((s8 *) arg0) + 0xB8)) = temp_5;
}

