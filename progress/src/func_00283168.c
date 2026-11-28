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

s32 func_003BC8C8(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
s32 func_003BC9B8(M2C_UNK *);                       /* extern */
extern s32 D_0055669C;
extern s32 D_005566A0;
extern s32 D_005566A4;
extern M2C_UNK D_005FA420;
extern M2C_UNK D_005FA438;
extern M2C_UNK D_0065E980;

void func_00283168(s32 arg0) {
    if (arg0 == 0) {
        D_005566A0 = func_003BC8C8(&D_0065E980, &D_005FA420, 0);
        D_005566A4 = func_003BC8C8(&D_0065E980, &D_005FA438, 0);
    }
    D_0055669C = func_003BC9B8(&D_0065E980);
}
