/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_002A5648(M2C_UNK *);                   /* extern */
extern s32 D_0055EA8C;
extern s32 D_0055EAA4;
extern M2C_UNK D_0055EAB0;
extern s32 D_0055EAC8;

void func_002C92E0(void) {
    D_0055EAC8 = 0;
    func_002A5648(&D_0055EAB0);
    D_0055EA8C = 0x32;
    D_0055EAA4 = 0x32;
}
