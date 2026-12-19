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
void *func_004BCCC8(void *arg0)
{
  *((f32 *) (((s8 *) arg0) + 0x14)) = 0.3f;
  *((f32 *) (((s8 *) arg0) + 0)) = 0.4f;
  *((f32 *) (((s8 *) arg0) + 4)) = 0.6f;
  *((f32 *) (((s8 *) arg0) + 8)) = 0.3f;
  *((f32 *) (((s8 *) arg0) + 0xC)) = 0.3f;
 do { *((f32 *) (((s8 *) arg0) + 0x10)) = 0.3f; return arg0; } while (0);
}
