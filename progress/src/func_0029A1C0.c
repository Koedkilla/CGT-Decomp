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
s32 func_0029A290(s32, M2C_UNK, s32, s32);
s32 func_0029C048(void *);
void *func_002C6A20();
M2C_UNK func_002C6B50(void *, s32);
s32 *func_002C6C08();
volatile unsigned long long func_0029A1C0(s32 arg0, s32 arg1, s32 arg2)
{
  s32 temp_2_2;
  s32 var_2;
  void *temp_2;
  temp_2 = func_002C6A20();
  var_2 = 0;
  if (temp_2 != NULL)
  {
    if ((*((s32 **) (((s8 *) temp_2) + 0x50))) == NULL)
    {
      temp_2_2 = func_0029C048(temp_2);
      if (temp_2_2 != (-1))
      {
        goto block_6;
      }
      *func_002C6C08() = temp_2_2;
      func_002C6B50(temp_2, *((s32 *) (((s8 *) temp_2) + 0xC)));
      return 0;
    }
    block_6:
    *((s32 *) (((s8 *) (*((s32 **) (((s8 *) temp_2) + 0x50)))) + 0)) = arg1;

    *((s32 *) (((s8 *) (*((s32 **) (((s8 *) temp_2) + 0x50)))) + 4)) = arg2;
    func_002C6B50(temp_2, *((s32 *) (((s8 *) temp_2) + 0xC)));
    var_2 = func_0029A290(arg0, 2, arg1, arg2);
    return var_2;
  }
  return var_2;
}

