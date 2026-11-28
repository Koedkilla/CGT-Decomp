/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_004C9058(M2C_UNK *, M2C_UNK *, s32);   /* extern */
extern M2C_UNK D_0060C248;
extern M2C_UNK D_007A4068;

M2C_UNK *func_0040D738(void *arg0) {
    func_004C9058(&D_007A4068, &D_0060C248, M2C_FIELD(arg0, s32 *, 4));
    return &D_007A4068;
}
