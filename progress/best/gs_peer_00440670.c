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
void *gs_peer_004404e8(void *, s8 *, s8 *);
void *gs_peer_00441328(void *, s8 *);
extern M2C_UNK D_006111D0;
extern M2C_UNK D_00611208;
extern M2C_UNK D_006112B0;
extern M2C_UNK D_006113A8;
extern M2C_UNK D_006113B0;
extern M2C_UNK D_006113C0;
extern M2C_UNK D_006113E0;
extern M2C_UNK D_006113E8;
extern M2C_UNK D_006113F8;
extern M2C_UNK D_00611418;
void gs_peer_00440670(void *arg0, s8 *arg1, s8 *arg2, s32 arg3)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_2_3;
  if (arg0 == NULL)
  {
    func_003543E8(&D_006111D0, 0x424, &D_006112B0);
  }
  if (arg1 == NULL)
  {
    func_003543E8(&D_006111D0, 0x426, &D_006113A8);
  }
  if ((*arg1) == 0)
  {
    func_003543E8(&D_006111D0, 0x427, &D_006113B0);
  }
  if (gs_peer_00441328(arg0, arg1) == NULL)
  {
    func_003543E8(&D_006111D0, 0x428, &D_006113C0);
  }
  if (arg2 == NULL)
  {
    func_003543E8(&D_006111D0, 0x429, &D_006113E0);
  }
  if ((*arg2) == 0)
  {
    func_003543E8(&D_006111D0, 0x42A, &D_006113E8);
  }
  if (gs_peer_00441328(arg0, arg2) == NULL)
  {
    func_003543E8(&D_006111D0, 0x42B, &D_006113F8);
  }
  if (arg3 < 0)
  {
    func_003543E8(&D_006111D0, 0x42C, &D_00611418);
  }
  if ((((((*((s32 *) (((s8 *) arg0) + 0xAC8))) != 0) && ((temp_2 = gs_peer_00441328(arg0, arg1), temp_2 != NULL))) && ((*((s32 *) (((s8 *) temp_2) + 0xB0))) != 0)) && ((temp_2_2 = gs_peer_00441328(arg0, arg2), temp_2_2 != NULL))) && ((*((s32 *) (((s8 *) temp_2_2) + 0xB0))) != 0))
  {
    temp_2_3 = gs_peer_004404e8(arg0, arg1, arg2);
    if (temp_2_3 != NULL)
    {
      return;
      *((s32 *) (((s8 *) temp_2_3) + 0x80)) = arg3;
    }
    func_003543E8(&D_006111D0, 0x441, &D_00611208);
  }
}

