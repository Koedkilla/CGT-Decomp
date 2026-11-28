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
extern s32 D_00556440;
void func_00266B98(void *arg0, s32 arg1)
{
  s32 *var_3;
  u32 var_5;
  void *temp_2;
  void *temp_3;
  void *temp_3_2;
  void *temp_3_3;
  void *temp_3_4;
  void *temp_3_5;
  void *temp_3_6;
  void *temp_3_7;
  void *temp_3_8;
  void *temp_3_9;
  void *temp_6;
  void *temp_6_2;
  void *temp_6_3;
  void *temp_6_4;
  D_00556440 = 0;
  temp_6 = arg0 + 0xCC;
  *((s32 *) (((s8 *) arg0) + 0xCC)) = 0x2948A1EE;
  *((s32 *) (((s8 *) temp_6) + 4)) = 0;
  *((s32 *) (((s8 *) temp_6) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_6) + 0xC)) = 0;
  }
  temp_6_2 = arg0 + 0xDC;
  *((s32 *) (((s8 *) arg0) + 0xDC)) = 0x0325FDA9;
  *((s32 *) (((s8 *) temp_6_2) + 4)) = 0;
  *((s32 *) (((s8 *) temp_6_2) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_6_2) + 0xC)) = 0;
 do { } while (0);
  }
  temp_6_3 = arg0 + 0xEC;
  *((s32 *) (((s8 *) arg0) + 0xEC)) = 0x8C748AC2;
  *((s32 *) (((s8 *) temp_6_3) + 4)) = 0;
  *((s32 *) (((s8 *) temp_6_3) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_6_3) + 0xC)) = 0;
  }
  temp_6_4 = arg0 + 0xFC;
  *((s32 *) (((s8 *) arg0) + 0xFC)) = 0x7652A233;
  *((s32 *) (((s8 *) temp_6_4) + 4)) = 0;
  *((s32 *) (((s8 *) temp_6_4) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_6_4) + 0xC)) = 0;
  }
  temp_3 = arg0 + 0x10C;
  *((s32 *) (((s8 *) arg0) + 0x10C)) = 0x5C5C3884;
  *((s32 *) (((s8 *) temp_3) + 4)) = 0;
  *((s32 *) (((s8 *) temp_3) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_3) + 0xC)) = 0;
  }
  temp_3_2 = arg0 + 0x11C;
  *((s32 *) (((s8 *) arg0) + 0x11C)) = 0xA64FA548;
  *((s32 *) (((s8 *) temp_3_2) + 4)) = 0;
  *((s32 *) (((s8 *) temp_3_2) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_3_2) + 0xC)) = 0;
  }
  temp_3_3 = arg0 + 0x12C;
  *((s32 *) (((s8 *) arg0) + 0x12C)) = 0xFD6C6D41;
  *((s32 *) (((s8 *) temp_3_3) + 4)) = 0;
  *((s32 *) (((s8 *) temp_3_3) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_3_3) + 0xC)) = 0;
  }
  temp_3_4 = arg0 + 0x13C;
  *((s32 *) (((s8 *) arg0) + 0x13C)) = 0xC79635DE;
  *((s32 *) (((s8 *) temp_3_4) + 4)) = 0;
  *((s32 *) (((s8 *) temp_3_4) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_3_4) + 0xC)) = 0;
  }
  temp_3_5 = arg0 + 0x14C;
  *((s32 *) (((s8 *) arg0) + 0x14C)) = 0xA468E386;
  *((s32 *) (((s8 *) temp_3_5) + 4)) = 0;
  *((s32 *) (((s8 *) temp_3_5) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_3_5) + 0xC)) = 0;
  }
  temp_3_6 = arg0 + 0x15C;
  *((s32 *) (((s8 *) arg0) + 0x15C)) = 0x3E6C1DEF;
  *((s32 *) (((s8 *) temp_3_6) + 4)) = 0;
  *((s32 *) (((s8 *) temp_3_6) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_3_6) + 0xC)) = 0;
  }
  temp_3_7 = arg0 + 0x16C;
  *((s32 *) (((s8 *) arg0) + 0x16C)) = 0x5B439098;
  *((s32 *) (((s8 *) temp_3_7) + 4)) = 0;
  *((s32 *) (((s8 *) temp_3_7) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_3_7) + 0xC)) = 0;
  }
  temp_3_8 = arg0 + 0x18C;
  *((s32 *) (((s8 *) arg0) + 0x18C)) = 0xE9B45739;
  *((s32 *) (((s8 *) temp_3_8) + 4)) = 0;
  *((s32 *) (((s8 *) temp_3_8) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_3_8) + 0xC)) = 0;
  }
  temp_3_9 = arg0 + 0x19C;
  *((s32 *) (((s8 *) arg0) + 0x19C)) = 0x08D88F9E;
  *((s32 *) (((s8 *) temp_3_9) + 4)) = 0;
  *((s32 *) (((s8 *) temp_3_9) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_3_9) + 0xC)) = 0;
  }
  temp_2 = arg0 + 0x17C;
  *((s32 *) (((s8 *) arg0) + 0x17C)) = 0;
  *((s32 *) (((s8 *) temp_2) + 4)) = 0;
  *((s32 *) (((s8 *) temp_2) + 8)) = 0;
  if (arg1 == 1)
  {
    *((s32 *) (((s8 *) temp_2) + 0xC)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x208)) = -1;
    return;
  }
  var_3 = arg0 + 0x1B8;
  var_5 = 0;
  *((s32 *) (((s8 *) arg0) + 0x208)) = (s32) (*((u8 *) (((s8 *) arg0) + 0x7F)));
  do
  {
    *var_3 = 0;
    var_5 += 1;
    var_3 += 4;
  }
  while (var_5 < 0xEU);
}
