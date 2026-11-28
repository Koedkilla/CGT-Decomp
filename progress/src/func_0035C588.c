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
M2C_UNK func_0035AED0();
void func_0035C588(void *arg0)
{
  func_0035AED0();
  do
  {
    *((s32 *) (((s8 *) arg0) + 0xEC)) = 0;
    *((s32 *) (((s8 *) arg0) + 0xF0)) = 0;
    *((s32 *) (((s8 *) arg0) + 0xFC)) = 0;
    *((s32 *) (((s8 *) arg0) + 0xF8)) = 0;
  }
  while (0);
  *((s32 *) (((s8 *) arg0) + 0xF4)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x100)) = 0;
  *((s32 *) (((s8 *) arg0) + 0xE0)) = 0;
 do { *((s32 *) (((s8 *) arg0) + 0xE4)) = 0; *((s32 *) (((s8 *) arg0) + 0xE8)) = 0; } while (0);
}
