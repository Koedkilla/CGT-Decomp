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

s8 func_00158A10(M2C_UNK *);                        /* extern */
M2C_UNK func_003D2CD8(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK D_00627950;

void func_00247F38(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x7F) = func_00158A10(&D_00627950);
    func_003D2CD8(arg0, 0, 0);
}
