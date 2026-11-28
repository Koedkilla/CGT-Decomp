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
M2C_UNK func_00482330(void *, M2C_UNK);
M2C_UNK func_004823B0(M2C_UNK, M2C_UNK);
extern M2C_UNK D_0056CE38;
extern M2C_UNK D_005E0EF8;
void *func_00487110(void *arg0)
{
  int new_var;
  *((M2C_UNK **) (((s8 *) arg0) + 0x60)) = &D_005E0EF8;
  *((M2C_UNK **) (((s8 *) arg0) + 0)) = &D_0056CE38;
  *((s32 *) (((s8 *) arg0) + 0x58)) = 0x10;
  *((s32 *) (((s8 *) arg0) + 0x54)) = 0x0B5C004E;
  func_004823B0(0x0B5C004E, 0x10);
  func_00482330(arg0, 0xC9);
  func_00482330(arg0, 0x77);
  func_00482330(arg0, 0x79);
  new_var = 0x7D;
  func_00482330(arg0, 0x7B);
  func_00482330(arg0, 0x77);
  func_00482330(arg0, 0x75);
  func_00482330(arg0, 0x74);
  func_00482330(arg0, 0x76);
  func_00482330(arg0, 0x89);
  func_00482330(arg0, 0x54);
  func_00482330(arg0, 0x55);
  func_00482330(arg0, 0x7C);
 do { func_00482330(arg0, new_var); func_00482330(arg0, 0xB2); func_00482330(arg0, 0xB8); func_00482330(arg0, 0xBA); func_00482330(arg0, 0x7F); func_00482330(arg0, 0x80); func_00482330(arg0, 0x81); func_00482330(arg0, 0x82); func_00482330(arg0, 0x83); func_00482330(arg0, 0x84); func_00482330(arg0, 0x85); func_00482330(arg0, 0x86); func_00482330(arg0, 0x87); } while (0);
  func_00482330(arg0, 0xC0);
  func_00482330(arg0, 0xC1);
  func_00482330(arg0, 0x8F);
  func_00482330(arg0, 0x91);
  func_00482330(arg0, 0x93);
  func_00482330(arg0, 0x96);
  func_00482330(arg0, 0x97);
  func_00482330(arg0, 0x9A);
  func_00482330(arg0, 0x9B);
  func_00482330(arg0, 0x9D);
  func_00482330(arg0, 0x9F);
  func_00482330(arg0, 0xA1);
  func_00482330(arg0, 0xA4);
  func_00482330(arg0, 0xA5);
  func_00482330(arg0, 0xA8);
  func_00482330(arg0, 0xA9);
  func_00482330(arg0, 0xCC);
  func_00482330(arg0, 0x7E);
  func_00482330(arg0, 0x87);
  func_00482330(arg0, 0xB1);
  func_00482330(arg0, 0xB3);
  func_00482330(arg0, 0xB4);
  func_00482330(arg0, 0xB5);
  func_00482330(arg0, 0xB6);
  func_00482330(arg0, 0xB7);
  func_00482330(arg0, 0xB9);
  func_00482330(arg0, 0xBB);
  return arg0;
}
