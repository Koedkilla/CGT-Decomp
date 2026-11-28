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
M2C_UNK func_003546D8(M2C_UNK, s8 *);
M2C_UNK func_004C742C(s8 *, M2C_UNK *);
extern M2C_UNK D_00601700;
extern s8 D_006368B8;
s8 *func_00303320(void *arg0, M2C_UNK *arg1)
{
  D_006368B8 = 0;
  func_003546D8(0x200, &D_006368B8);
  func_004C742C(&D_006368B8, *((M2C_UNK **) (((s8 *) arg0) + 0x218)));
  func_004C742C(&D_006368B8, &D_00601700);
 do { func_004C742C(&D_006368B8, arg1); return &D_006368B8; } while (0);
}
