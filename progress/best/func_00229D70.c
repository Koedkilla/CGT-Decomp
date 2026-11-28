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
void func_00229D70(void *arg0)
{
  s32 var_6;
  void **var_4;
  void *temp_3;
  void *temp_4;
  temp_4 = *((void **) (((s8 *) arg0) + 0x2C));
  *((s32 *) (((s8 *) temp_4) + 8)) = (s32) ((*((s32 *) (((s8 *) temp_4) + 8))) & 0xFFFFFDFF);
  var_6 = 0;
  if ((*((s32 *) (((s8 *) arg0) + 0xF9C))) > 0)
  {
 do { var_4 = arg0 + 0xFA0; do { temp_3 = *var_4; if (temp_3 != NULL) { var_6 = *((s32 *) (((s8 *) temp_3) + 8)); *((s32 *) (((s8 *) temp_3) + 8)) = (s32) (var_6 & 0xFFFFFDFF); } var_6 += 1; var_4 += 4; } while (var_6 < (*((s32 *) (((s8 *) arg0) + 0xF9C)))); } while (0);
  }
}
