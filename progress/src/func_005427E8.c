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
M2C_UNK func_003D2BD8();
extern M2C_UNK D_005DD848;
extern M2C_UNK D_005DD860;
void func_005427E8(void *arg0)
{
  s8 *new_var;
  new_var = ((s8 *) arg0) + 0x50;
  *((M2C_UNK **) new_var) = &D_005DD848;
  *((M2C_UNK **) (((s8 *) arg0) + 0x20)) = &D_005DD860;
 do { } while (0);
  func_003D2BD8();
}
