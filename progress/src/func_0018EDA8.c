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
void func_0018EDA8(void *arg0)
{
  s32 temp_6;
  s32 temp_lo;
  temp_6 = *((s32 *) (((s8 *) arg0) + 0x9C4));
  temp_lo = (*((s32 *) (((s8 *) arg0) + 0x984)) = ((s32) (((((*((s32 *) (((s8 *) arg0) + 0x5AC))) - ((*((s32 *) (((s8 *) arg0) + 0x948))) * 2)) - (*((s32 *) (((s8 *) arg0) + 0x950)))) - (*((s32 *) (((s8 *) arg0) + 0x954)))) - ((temp_6 - 1) * (*((s32 *) (((s8 *) arg0) + 0x9CC)))))) / temp_6);
  *((s32 *) (((s8 *) arg0) + 0x988)) = temp_lo;
}

