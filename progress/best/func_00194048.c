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

M2C_UNK func_001AC748(s32 *);                       /* extern */
extern s32 D_00552E48;
extern s32 D_00552E4C;
extern s32 D_00552E50;

void func_00194048(s32 arg0) {
    D_00552E50 = D_00552E4C;
    if (D_00552E4C == 0x14) {
        func_001AC748(&D_00552E50);
    }
    if (D_00552E48 == 0) {
        D_00552E4C = arg0;
    }
}
