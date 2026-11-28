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
M2C_UNK func_00311558(void *, M2C_UNK);
M2C_UNK func_003184F0(void *, s32);
extern M2C_UNK D_005D6B40;
void func_001CDA38(void *arg0, s32 arg1)
{
  *((M2C_UNK **) (((s8 *) arg0) + 0x4C)) = &D_005D6B40;
 do { } while (0);
  func_00311558(arg0 + 0x5C, 2);
  func_003184F0(arg0, arg1);
}
