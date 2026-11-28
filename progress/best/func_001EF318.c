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
M2C_UNK func_001E6F28(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0021B648(void *, s32);
s32 func_002286E0(void *, s32);
M2C_UNK func_002F2098(s32);
M2C_UNK func_002F20E0(s32);
s32 func_0053F518(void *, void *);
void func_001EF318(void *arg0)
{
  s32 *var_3;
  s32 temp_2;
  s32 var_5;
  void *temp_16;
  void *temp_17;
 do { temp_16 = *((void **) (((s8 *) arg0) + 0x970)); if (temp_16 != NULL) { var_5 = (*((u8 *) (((s8 *) (*((void **) (((s8 *) (*((void **) (((s8 *) temp_16) + 0x20)))) + 0x78)))) + 0x40))) - 1; if (var_5 >= 0) { var_3 = (var_5 * 4) + (*((s32 *) (((s8 *) temp_16) + 0x7D8))); loop_3: if (arg0 != (*var_3)) { var_5 -= 1; var_3 = var_3 - 4; if (var_5 < 0) { goto block_5; } goto loop_3; } } else { block_5: var_5 = -1; } if (func_002286E0(temp_16, var_5) != 0) { func_001E6F28(arg0, *((s32 *) (((s8 *) arg0) + 0xA0C)), 0, 0, 1); } if (((*((s32 *) (((s8 *) temp_16) + 8))) & 1) && ((*((s32 *) (((s8 *) arg0) + 8))) & 1)) { func_002F20E0(*((s32 *) (((s8 *) arg0) + 0x2C))); temp_17 = *((void **) (((s8 *) arg0) + 0x970)); if ((temp_17 != NULL) && (((*((s32 *) (((s8 *) (*((void **) (((s8 *) (*((void **) (((s8 *) (*((void **) (((s8 *) temp_17) + 0x20)))) + 0x78)))) + 0x44)))) + 0x24))) ^ 1) == 0)) { temp_2 = func_0053F518(temp_17, arg0); func_0021B648(temp_17, temp_2); if ((*((s32 *) (((s8 *) ((*((void **) (((s8 *) (*((void **) (((s8 *) arg0) + 0x970)))) + 0x20))) + (temp_2 * 4))) + 0x86C))) == 0) { func_002F2098(*((s32 *) (((s8 *) arg0) + 0x2C))); } } } } *((s8 *) (((s8 *) arg0) + 0x974)) = -1; } while (0);
}
