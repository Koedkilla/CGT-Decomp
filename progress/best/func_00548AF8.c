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
inline int inline_fn(s32 arg0, int arg1)
{
  return arg0 & arg1;
}

s32 func_00548AF8(void *arg0)
{
  unsigned char temp_2;
  temp_2 = inline_fn(*((s32 *) (((s8 *) arg0) + 0xB8)), 0x3F);
  switch (temp_2)
  {
    case 1:

    case 2:

    case 3:

    case 4:
      if (1)
    {
    }

    case 5:

    case 7:

    case 8:

    temp_2 = 0;
    case 9:

    case 10:

    case 11:

    case 15:

    case 16:

    case 17:

    case 18:

    case 19:

    case 20:

    case 21:

    case 22:

    case 23:

    case 24:

    case 25:

    case 26:

    case 28:

    case 29:
      return 1;

    default:
      return temp_2;

  }

}

