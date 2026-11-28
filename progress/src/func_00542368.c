/* identical to func_0027F960 (matched), with its names changed by decompdecomp */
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
M2C_UNK func_003CCBD0();
extern M2C_UNK D_005DF510;
extern M2C_UNK D_005DF528;
void func_00542368(void *arg0)
{
  *((M2C_UNK **) (((s8 *) arg0) + 0x34)) = &D_005DF510;
  *((M2C_UNK **) (((s8 *) arg0) + 0x20)) = &D_005DF528;
 do { } while (0);
  func_003CCBD0();
}
