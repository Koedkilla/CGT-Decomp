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
void func_001CD700(void *arg0, u32 *arg1)
{
  u32 temp_3;
  s8 *new_var;
  temp_3 = *arg1;
  switch (temp_3)
  {
    case 1:
      *((s32 *) (((s8 *) arg0) + 0xF5C)) = 1;
      return;

    case 2:
      *((s32 *) (((s8 *) arg0) + 0xF5C)) = 0;
      return;

    case 3:
      *((s32 *) (((s8 *) arg0) + 0xF5C)) = 3;
      return;

    new_var = (s8 *) arg0;
    case 4:
      if ((*((s32 *) (new_var + 0xF5C))) != 0xA)
    {
      *((s32 *) (((s8 *) arg0) + 0xF5C)) = 2;
      return;
    }
      return;

    case 15:
      *((s32 *) (((s8 *) arg0) + 0xF5C)) = 7;
      return;

    case 21:
      *((s32 *) (((s8 *) arg0) + 0xF5C)) = 8;
      return;

    case 5:
      *((s32 *) (((s8 *) arg0) + 0xF5C)) = 6;
      return;

    case 6:

    case 7:

    case 8:

    case 9:

    case 10:

    case 11:

    case 12:

    case 14:

    case 16:

    case 17:

    case 18:

    case 20:

    case 22:

    case 24:

    case 25:

    case 26:

    case 27:

    case 29:

    case 30:

    case 31:

    case 32:

    case 34:

    case 35:
      *((s32 *) (((s8 *) arg0) + 0xF5C)) = 5;
      return;

    case 33:
      *((s32 *) (((s8 *) arg0) + 0xF5C)) = 9;
      return;

    default:
      *((s32 *) (new_var + 0xF5C)) = 2;
      break;

  }

}

