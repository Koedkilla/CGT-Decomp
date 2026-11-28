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
s32 func_004C76FC(void *, M2C_UNK *);
void *gs_hashtable_0044bdd0(s32, s32);
extern M2C_UNK D_006146D0;
extern M2C_UNK D_00614730;
extern M2C_UNK D_00614838;
extern M2C_UNK D_00614A30;
extern M2C_UNK D_00614C30;
void gs_chat_004611f0(void *arg0, void *arg1)
{
  s8 *new_var;
  void *temp_2;
  if (arg0 == NULL)
  {
    func_003543E8(&D_006146D0, 0x442, &D_00614730);
  }
  if (arg1 == NULL)
  {
    func_003543E8(&D_006146D0, 0x443, &D_00614838);
  }
  if (((*((s32 *) (((s8 *) arg1) + 0))) == 0) || (func_004C76FC(*((void **) (((s8 *) arg1) + 0xC)), &D_00614C30) == 0))
  {
    if ((*((s32 *) (((s8 *) arg0) + 0x134))) == 0)
    {
      func_003543E8(&D_006146D0, 0x452, &D_00614A30);
    }
    temp_2 = gs_hashtable_0044bdd0(*((s32 *) (((s8 *) arg0) + 0x134)), *((s32 *) (((s8 *) arg1) + 4)));
    new_var = temp_2;
    if ((new_var != NULL) && ((*((s32 *) (((s8 *) new_var) + 0xD8))) != 0))
    {
      *((void **) (((s8 *) arg1) + 0xC)) = (void *) (new_var + 0x98);
      *((s32 *) (((s8 *) arg1) + 0)) = 1;
      new_var = (s8 *) arg1;
      *((void **) (new_var + 8)) = (void *) (new_var + 0x80);
    }
  }
}

