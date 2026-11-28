/* identical to func_001ADCA8 (matched), with its names changed by decompdecomp */
/* identical to func_004DB8A0 (matched), with its names changed by decompdecomp */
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
s32 ovl_netgui_a_func_0019C6A0(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_0033B1E4;
extern M2C_UNK *D_0033B2A4;
extern M2C_UNK D_00F82DE8;
s32 func_001AA438(void)
{
  s32 var_18;
  M2C_UNK *new_var;
  new_var = &D_0033B1E4;
  var_18 = 0;
  if ((ovl_netgui_a_func_0019C6A0(&D_00F82DE8, new_var, 4) != 0) && (ovl_netgui_a_func_0019C6A0(&D_00F82DE8, D_0033B2A4, 4) != 0))
  {
    var_18 = ovl_netgui_a_func_0019C6A0(&D_0033B1E4, D_0033B2A4, 4) != 0;
  }
  return var_18;
}

