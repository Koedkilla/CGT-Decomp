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
M2C_UNK func_003D7658(s32, M2C_UNK);
void func_00287D38(s32 arg1, unsigned short arg2)
{
  M2C_UNK var_5;
  s32 temp_2;
  temp_2 = arg1;
  var_5 = 0;
  if ((temp_2 != 0) && (arg2 != 0))
  {
    switch (temp_2)
    {
      case 4:
        var_5 = 0xC32FD6DC;
        break;

      case 1:
        var_5 = 0xC32F7687;
        break;

      case 2:
        var_5 = 0xC32F6D1C;
        break;

      case 3:
        var_5 = 0xC32F3B07;
        break;

      case 9:
        var_5 = 0xA90BE3A7;
        break;

      case 10:
        var_5 = 0xD01FBB72;
        break;

      case 11:
        var_5 = (double) 0x81F82BEB;
        break;

      case 12:
        var_5 = 0xEC959718;
        break;

      case 13:
        var_5 = 0xBD720781;
        break;

      case 14:
        var_5 = 0xC4665F54;
        break;

      case 15:
        var_5 = 0x9581CFCD;
        break;

      case 16:
        var_5 = 0x72D0812D;
        break;

      case 17:
        var_5 = 0x233711B4;
        break;

      case 18:
        var_5 = 0xBCE4C9B0;
        break;

      case 19:
        var_5 = 0xED035929;
        break;

      case 20:
        var_5 = 0x941701FC;
        break;

      case 21:
        var_5 = 0xC5F09165;
        break;

      case 22:
        var_5 = 0xA89D2D96;
        break;

      case 23:
        var_5 = 0xF97ABD0F;
        break;

    }

    func_003D7658(arg2, var_5);
  }
}

