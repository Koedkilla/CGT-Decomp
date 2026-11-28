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
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32, s32, M2C_UNK *, s32);
extern s32 D_0055CE84;
extern M2C_UNK D_005FBDA8;
extern M2C_UNK D_005FBDB8;
extern s32 D_00634B00;
extern volatile unsigned int D_00634B1C;
void func_0029E008(s32 arg0)
{
  M2C_UNK *new_var;
  new_var = &D_005FBDA8;
  func_002A0890(7, &D_005FBDB8, D_0055CE84, D_00634B1C, new_var, arg0);
  D_00634B00 = 1;
  loop_1:
  goto loop_1;

}

