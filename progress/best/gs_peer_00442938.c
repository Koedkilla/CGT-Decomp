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
M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *);
M2C_UNK func_0045C6E0(s32, u32);
u32 func_004C7960(M2C_UNK *);
M2C_UNK func_004C7E28(s32, M2C_UNK *, M2C_UNK);
M2C_UNK gs_peer_00442d70(s32);
extern M2C_UNK D_00611710;
extern M2C_UNK D_00611748;
extern M2C_UNK D_00611750;
extern M2C_UNK D_006117F0;
extern M2C_UNK D_00611800;
extern M2C_UNK D_00611808;
extern M2C_UNK D_00611810;
extern M2C_UNK D_00611820;
void gs_peer_00442938(s32 arg0, u32 arg1, M2C_UNK *arg2)
{
  M2C_UNK *var_19;
  s32 *temp_21;
  s32 temp_16;
  s32 *temp_20;
  s32 temp_16_2;
  s32 var_2;
  s32 var_2_2;
  s32 var_2_3;
  int new_var;
  var_19 = arg2;
  if (arg0 == 0)
  {
    func_003543E8(&D_00611710, 0x8B, &D_00611748);
  }
  if (arg1 >= 3U)
  {
    func_003543E8(&D_00611710, 0x8D, &D_00611750);
  }
  var_2 = arg1 << 8;
  if (var_19 == NULL)
  {
    var_19 = &D_00611800;
    ;
  }
  var_2_2 = arg0 + 0x384;
  if ((*((s8 *) (((s8 *) (arg0 + ((arg1 << 8) + arg1))) + 0x80))) == 0)
  {
    func_003543E8(&D_00611710, 0x94, &D_00611808);
    var_2_2 = arg0 + 0x384;
  }
  temp_16 = arg1 * 4;
  temp_21 = var_2_2 + temp_16;
  var_2_3 = arg0 + 0x390;
  if ((*temp_21) == 0)
  {
    func_003543E8(&D_00611710, 0x95, &D_00611810);
    var_2_3 = arg0 + 0x390;
  }
  temp_20 = var_2_3 + temp_16;
  if ((*temp_20) != 0)
  {
    func_003543E8(&D_00611710, 0x96, &D_006117F0);
  }
  if (func_004C7960(var_19) >= 0x101U)
  {
    func_003543E8(&D_00611710, 0x97, &D_00611820);
  }
  temp_16_2 = arg1 << 9;
  new_var = 0x39C;
  *temp_20 = 1;
  *temp_21 = 0;
  func_004C7E28(arg0 + (temp_16_2 + new_var), var_19, 0x200);
  *((s8 *) (((s8 *) (arg0 + temp_16_2)) + 0x59B)) = 0;
  gs_peer_00442d70(arg0);
  func_0045C6E0(arg0, arg1);
}

