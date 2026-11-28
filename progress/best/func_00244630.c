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
s32 func_003C1C00(s32, M2C_UNK);
extern s32 D_00554DC4;
void func_00244630(void *arg0)
{
  *((s8 *) (((s8 *) arg0) + 0x80)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x6C)) = func_003C1C00(arg0 + 0x24, 0x47F87FE1);
  *((s32 *) (((s8 *) arg0) + 0x84)) = (s32) D_00554DC4;
}

