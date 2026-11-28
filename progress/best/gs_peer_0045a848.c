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
M2C_UNK gs_peer_004580f8(void *, s32);
extern M2C_UNK D_00613FA8;
extern M2C_UNK D_00614000;
void gs_peer_0045a848(s32 arg1, void *arg2)
{
  unsigned short new_var;
  new_var = 1;
  if (arg2 == NULL)
  {
    func_003543E8(&D_00613FA8, 0xFE, &D_00614000);
  }
  *((s32 *) (((s8 *) arg2) + 0x1F04)) = new_var;
  gs_peer_004580f8(arg2, arg1);
}

