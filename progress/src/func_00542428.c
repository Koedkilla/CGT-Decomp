/* identical to func_00542398 (matched), with its names changed by decompdecomp */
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
M2C_UNK func_003D2F38();
extern M2C_UNK D_005D91B8;
extern M2C_UNK D_005D91D0;
void func_00542428(void *arg0)
{
  *((M2C_UNK **) (((s8 *) arg0) + 0x50)) = &D_005D91B8;
  *((M2C_UNK **) (((s8 *) arg0) + 0x20)) = &D_005D91D0;
 do { func_003D2F38(); } while (0);
}
