/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_0015D5A8(D_00628730_rec *, s8, s32);   /* extern */
s32 func_00360F30(s32);                             /* extern */
extern s32 D_0055F9D0;

void func_001AB748(s8 arg0) {
    func_0015D5A8(&D_00628730, arg0, func_00360F30(D_0055F9D0));
}
